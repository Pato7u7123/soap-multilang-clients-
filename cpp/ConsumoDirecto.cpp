// Uso: g++ -o v1 cpp/v1_consumo_directo.cpp -lcurl && ./v1 10
#include <curl/curl.h>
#include <iostream>
#include <string>

static size_t WriteCallback(void *contents, size_t size, size_t nmemb, void *userp) {
    ((std::string*)userp)->append((char*)contents, size * nmemb);
    return size * nmemb;
}

int main(int argc, char* argv[]) {
    int num = argc > 1 ? std::stoi(argv[1]) : 10;
    CURL *curl;
    CURLcode res;
    std::string response;
    curl = curl_easy_init();
    if(curl) {
        std::string soap = "<?xml version=\"1.0\" encoding=\"utf-8\"?>"
            "<soap:Envelope xmlns:soap=\"http://schemas.xmlsoap.org/soap/envelope/\">"
            "<soap:Body><NumberToWords xmlns=\"http://www.dataaccess.com/webservicesserver/\">"
            "<ubiNum>" + std::to_string(num) + "</ubiNum></NumberToWords></soap:Body></soap:Envelope>";
        curl_easy_setopt(curl, CURLOPT_URL, "https://www.dataaccess.com/webservicesserver/NumberConversion.wso");
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, soap.c_str());
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response);
        res = curl_easy_perform(curl);
        curl_easy_cleanup(curl);
        std::cout << "Respuesta SOAP (primeros 200 caracteres): " << response.substr(0,200) << std::endl;
    }
    return 0;
}

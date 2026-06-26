// Uso: dotnet run -- 10
// Requiere: dotnet add package System.ServiceModel.Http
//          dotnet add package Google.Cloud.Translate.V3
using System;
using System.ServiceModel;
using Google.Cloud.Translate.V3;
using System.Threading.Tasks;

class Program {
    static async Task Main(string[] args) {
        int num = args.Length > 0 ? int.Parse(args[0]) : 10;
        var client = new NumberConversion.NumberConversionSoapTypeClient(
            new BasicHttpBinding(),
            new EndpointAddress("https://www.dataaccess.com/webservicesserver/NumberConversion.wso")
        );
        string textoIngles = client.NumberToWords(num);
        var translationClient = TranslationServiceClient.Create();
        var response = await translationClient.TranslateTextAsync(
            new TranslateTextRequest {
                Contents = { textoIngles },
                TargetLanguageCode = "es",
                SourceLanguageCode = "en",
                Parent = "projects/mi-proyecto/locations/global"
            }
        );
        Console.WriteLine(response.Translations[0].TranslatedText);
    }
}

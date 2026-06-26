// Uso: dotnet run -- 10
// Requiere: dotnet add package System.ServiceModel.Http
using System;
using System.ServiceModel;

class Program {
    static void Main(string[] args) {
        int num = args.Length > 0 ? int.Parse(args[0]) : 10;
        var client = new NumberConversion.NumberConversionSoapTypeClient(
            new BasicHttpBinding(),
            new EndpointAddress("https://www.dataaccess.com/webservicesserver/NumberConversion.wso")
        );
        Console.WriteLine(client.NumberToWords(num));
    }
}

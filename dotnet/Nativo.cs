// Uso: dotnet run -- 10
// Requiere: dotnet add package Humanizer
using System;
using Humanizer;

class Program {
    static void Main(string[] args) {
        int num = args.Length > 0 ? int.Parse(args[0]) : 10;
        var cultura = new System.Globalization.CultureInfo("es-ES");
        Console.WriteLine(num.ToWords(cultura));
    }
}

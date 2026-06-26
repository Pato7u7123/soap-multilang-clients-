// Uso: javac java/v3_nativo.java && java v3_nativo 10
import java.text.NumberFormat;
import java.util.Locale;

public class Nativo {
    public static void main(String[] args) {
        int num = args.length > 0 ? Integer.parseInt(args[0]) : 10;
        NumberFormat nf = NumberFormat.getInstance(new Locale("es"));
        System.out.println(nf.format(num) + " (usar ICU4J para spellout)");
    }
}

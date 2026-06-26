import javax.xml.namespace.QName;
import jakarta.xml.ws.Service;
import java.net.URL;

public class ConsumoDirecto {

    public static void main(String[] args) throws Exception {

        int num = args.length > 0 ? Integer.parseInt(args[0]) : 10;

        URL wsdl = new URL(
            "https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL"
        );

        QName qname = new QName(
            "http://www.dataaccess.com/webservicesserver/",
            "NumberConversion"
        );

        Service service = Service.create(wsdl, qname);

        System.out.println("Resultado SOAP para " + num + " (usar JAX-WS)");
    }
}
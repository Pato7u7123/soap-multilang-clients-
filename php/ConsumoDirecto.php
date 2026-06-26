<?php
// v1_consumo_directo.php
// Uso: php -S localhost:8000
// URL: http://localhost:8000/php/v1_consumo_directo.php?n=10

$wsdl = "https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL";
$cliente = new SoapClient($wsdl);
$respuesta = $cliente->NumberToWords(array("ubiNum" => $_GET['n']));
echo $respuesta->NumberToWordsResult;
?>

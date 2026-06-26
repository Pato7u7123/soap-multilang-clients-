<?php
// v2_traduccion.php
// Uso: php -S localhost:8000
// URL: http://localhost:8000/php/v2_traduccion.php?n=10
// Dependencia: composer require stichoza/google-translate-php

require_once 'vendor/autoload.php';
use Stichoza\GoogleTranslate\GoogleTranslate;

$wsdl = "https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL";
$cliente = new SoapClient($wsdl);
$respuesta = $cliente->NumberToWords(array("ubiNum" => $_GET['n']));

$traductor = new GoogleTranslate('es', 'en');
$res = $traductor->translate($respuesta->NumberToWordsResult);
echo $res;
?>

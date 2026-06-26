#!/usr/bin/perl
# Uso: perl perl/v2_traduccion.pl 10
# Dependencias: cpan install SOAP::WSDL Lingua::Translate

use strict;
use warnings;
use SOAP::WSDL;
use Lingua::Translate;
my $num = $ARGV[0] // 10;
my $client = SOAP::WSDL->new(wsdl => 'https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL');
my $result = $client->call('NumberToWords', { ubiNum => $num });
my $texto_ingles = $result->get_result();
my $trans = Lingua::Translate->new( source => 'en', target => 'es' );
print $trans->translate($texto_ingles) . "\n";

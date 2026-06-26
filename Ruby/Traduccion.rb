#!/usr/bin/env ruby
# Uso: ruby ruby/v2_traduccion.rb 10
# Dependencias: gem install savon google-cloud-translate

require 'savon'
require 'google/cloud/translate'
numero = ARGV[0] ? ARGV[0].to_i : 10
client = Savon.client(wsdl: 'https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL')
response = client.call(:number_to_words, message: { ubiNum: numero })
texto_ingles = response.body[:number_to_words_response][:number_to_words_result]
translate = Google::Cloud::Translate.new(version: :v2, project: 'mi-proyecto')
traduccion = translate.translate texto_ingles, to: 'es'
puts traduccion.text

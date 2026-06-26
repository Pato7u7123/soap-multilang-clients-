#!/usr/bin/env ruby
# Uso: ruby ruby/v1_consumo_directo.rb 10
# Dependencia: gem install savon

require 'savon'
numero = ARGV[0] ? ARGV[0].to_i : 10
client = Savon.client(wsdl: 'https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL', log: false)
response = client.call(:number_to_words, message: { ubiNum: numero })
puts response.body[:number_to_words_response][:number_to_words_result]

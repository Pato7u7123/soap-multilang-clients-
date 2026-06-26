#!/usr/bin/env ruby
# Uso: ruby ruby/v3_nativo.rb 10
# Dependencia: gem install humanize

require 'humanize'
numero = ARGV[0] ? ARGV[0].to_i : 10
puts numero.humanize(locale: :es)

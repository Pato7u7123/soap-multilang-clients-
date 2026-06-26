#!/usr/bin/perl
# Uso: perl perl/v3_nativo.pl 10
# Dependencia: cpan install Lingua::ES::Numbers

use strict;
use warnings;
use Lingua::ES::Numbers;
my $num = $ARGV[0] // 10;
print number_to_words($num) . "\n";

#!/usr/bin/env node
// Uso: node node/v3_nativo.js 10
// Dependencia: npm install numeral

const numeral = require('numeral');
numeral.locale('es');
const numero = process.argv[2] || 10;
console.log(numeral(numero).format('spellout'));

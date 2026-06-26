#!/usr/bin/env node
// Uso: node node/v2_traduccion.js 10
// Dependencias: npm install soap @vitalets/google-translate-api

const soap = require('soap');
const translate = require('@vitalets/google-translate-api');
const url = 'https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL';
const numero = process.argv[2] || 10;
soap.createClient(url, async (err, client) => {
    if (err) throw err;
    client.NumberToWords({ ubiNum: numero }, async (err, result) => {
        if (err) throw err;
        const res = await translate(result.NumberToWordsResult, { to: 'es' });
        console.log(res.text);
    });
});

#!/usr/bin/env node
// Uso: node node/v1_consumo_directo.js 10
// Dependencia: npm install soap

const soap = require('soap');
const url = 'https://www.dataaccess.com/webservicesserver/NumberConversion.wso?WSDL';
const numero = process.argv[2] || 10;
soap.createClient(url, (err, client) => {
    if (err) throw err;
    client.NumberToWords({ ubiNum: numero }, (err, result) => {
        if (err) throw err;
        console.log(result.NumberToWordsResult);
    });
});

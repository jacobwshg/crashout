#!/bin/bash 

export OUTFILE="crashout++"

rm -f $OUTFILE
g++ ./crashout.cpp -o $OUTFILE


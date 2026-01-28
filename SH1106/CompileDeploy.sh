#!/bin/bash

set -e

echo "Cleaning the project..."
make clean

echo "Compiling.."

make

echo "Deploying..."

make deploy
#!/bin/bash

if [ ! -f 42sh ]
then
  echo "No 42sh binary." >&2
  exit 1
fi

echo "Test (ls):"
echo "ls" | ./42sh

echo "Test (env):"
echo "env" | ./42sh

echo "Test (cd ..):"
echo "cd .." | ./42sh

echo "Test (cd -):"
echo "cd -" | ./42sh

echo "Test (cd):"
echo "cd" | ./42sh

echo "Test (ls \"src\"):"
echo "ls \"src\"" | ./42sh

echo ""
echo "----------"
echo "echo"
echo ""

echo "Test (echo Hello World !):"
echo "echo Hello World !" | ./42sh

echo "Test (echo \"Hello World !\"):"
echo "echo \"Hello World !\"" | ./42sh

echo "Test (result = $?):"
echo "result = $?" | ./42sh

echo "Test (result = $?):"
echo "\"result = $?\"" | ./42sh

echo "----------"
echo ""

#Program Number: 1
#Student Name: R.Vaikunth; Roll Number: IMT2023566
#Date: 30/03/2025
#Description: This program will implement soft link, hard link and a FIFO file using system calls

#!bin/sh/bash
echo "1. Soft link"
echo "2. Hard link"
echo "3. FIFO"
read -p"Enter choice: " ch

case $ch in
1)
    read -p"Enter the file name:" file_name
    read -p"Enter the soft link file name:" soft_file
    ln -s $file_name $soft_file
    ;;
2)
    read -p"Enter the file name:" file_name
    read -p"Enter the hard link file name:" hard_file
    ln  $file_name $hard_file
    ;;
3)
    read -p"Enter the file name:" file_name
    mkfifo $file_name
    ;;
esac

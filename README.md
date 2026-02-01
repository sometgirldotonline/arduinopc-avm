# avm
![Work in progress badge](https://img.shields.io/badge/%E2%9A%A0%EF%B8%8F%20Work%20in%20progress.%20%E2%9A%A0%EF%B8%8F-FF6060) ![Arduino badge](https://img.shields.io/badge/Arduino-00878F?logo=arduino)

A virtual machine for Arduinos and (feasibly) other [Harvard architecture](https://en.wikipedia.org/wiki/Harvard_architecture) based devices, to allow execution of code from areas that are not traditionally executable.
It is somewhat inspired by the Java virtual machine, in the fact that it does not run a whole operating system within and is designed to be portable.

It runs on a custom ISA which is more akin to a high level language than something like CISC or RISC, which is why I called it uCISC, or ultra Complex Instruction Set Computer.
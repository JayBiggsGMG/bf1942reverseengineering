/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setConnectionTimeOut
 * Entry: 00279d04
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setConnectionTimeOut(unsigned int) */

void __thiscall dice::ref2::io::NetServer::setConnectionTimeOut(NetServer *this,uint param_1)

{
  *(uint *)(this + 0x90) = param_1;
  return;
}



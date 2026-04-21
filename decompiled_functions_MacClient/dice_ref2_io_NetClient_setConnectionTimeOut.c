/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::setConnectionTimeOut
 * Entry: 00277904
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::setConnectionTimeOut(unsigned int) */

void __thiscall dice::ref2::io::NetClient::setConnectionTimeOut(NetClient *this,uint param_1)

{
  *(uint *)(this + 0xac) = param_1;
  return;
}



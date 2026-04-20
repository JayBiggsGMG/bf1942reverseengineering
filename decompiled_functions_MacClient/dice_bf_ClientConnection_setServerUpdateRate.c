/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::setServerUpdateRate
 * Entry: 004110d0
 * Naming: semantic
 */


/* dice::bf::ClientConnection::setServerUpdateRate(int) */

void __thiscall dice::bf::ClientConnection::setServerUpdateRate(ClientConnection *this,int param_1)

{
  *(int *)(this + 0x124) = param_1;
  return;
}



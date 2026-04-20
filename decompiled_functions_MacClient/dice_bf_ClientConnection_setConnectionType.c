/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::setConnectionType
 * Entry: 00411084
 * Naming: semantic
 */


/* dice::bf::ClientConnection::setConnectionType(dice::bf::ConnectionType) */

void * __thiscall dice::bf::ClientConnection::setConnectionType(ClientConnection *this,int param_2)

{
  void *pvVar1;
  
  *(int *)(this + 0x11c) = param_2;
  pvVar1 = _memcpy(this + 0x120,&g_connectionTypes + param_2 * 0x18,0x18);
  return pvVar1;
}



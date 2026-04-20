/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::closeConnection
 * Entry: 00276c88
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::closeConnection(unsigned int) */

undefined8 __thiscall dice::ref2::io::NetClient::closeConnection(NetClient *this,uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    sendDisconnect(this,param_1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 0;
}



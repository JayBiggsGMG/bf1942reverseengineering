/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::setBlockingMode
 * Entry: 00274080
 * Naming: semantic
 */


/* dice::network::UDPSocket::setBlockingMode(__bool8) */

bool __thiscall dice::network::UDPSocket::setBlockingMode(UDPSocket *this,UDPSocket param_2)

{
  int iVar1;
  uint local_20 [8];
  
  local_20[0] = (uint)LZCOUNT((uint)(byte)param_2) >> 5;
  iVar1 = _ioctlsocket(*(undefined4 *)(this + 4),0xffffffff8004667e,local_20);
  if (iVar1 == 0) {
    this[0x2b] = param_2;
  }
  return iVar1 == 0;
}



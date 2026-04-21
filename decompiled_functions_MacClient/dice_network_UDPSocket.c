/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::UDPSocket
 * Entry: 00273ae4
 * Naming: semantic
 */


/* dice::network::UDPSocket::UDPSocket() */

void * __thiscall dice::network::UDPSocket::UDPSocket(UDPSocket *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_close_00919ef8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  _memset(this + 8,0,0x11);
  this[0x18] = (UDPSocket)0x10;
  pvVar1 = _memset(this + 0x1a,0,0x11);
  this[0x2a] = (UDPSocket)0x10;
  this[0x2b] = (UDPSocket)0x0;
  *(float *)(this + 0x2c) = 100.0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x19] = (UDPSocket)0x0;
  return pvVar1;
}



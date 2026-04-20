/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::NetClient
 * Entry: 0027605c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::NetClient() */

void __thiscall dice::ref2::io::NetClient::NetClient(NetClient *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091a040;
  *(undefined4 *)(this + 4) = 1;
  this[0x10] = (NetClient)0x0;
  this[0x11] = (NetClient)0x0;
  this[0xa4] = (NetClient)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 30000;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  _QueryPerformanceCounter((longlong)(int)this + 0xe0);
  _QueryPerformanceFrequency((longlong)(int)this + 0xe8);
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (NetClient)0x0;
  this[0xf9] = (NetClient)0x1;
  this[0xfa] = (NetClient)0x0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0x104] = (NetClient)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  return;
}



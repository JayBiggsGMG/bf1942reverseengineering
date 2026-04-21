/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServerData::ServerData
 * Entry: 00267b80
 * Naming: semantic
 */


/* dice::matchmaking::ServerData::ServerData() */

void __thiscall dice::matchmaking::ServerData::ServerData(ServerData *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(ServerData **)(this + 0x38) = this + 0x34;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(ServerData **)(this + 0x44) = this + 0x40;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(ServerData **)(this + 0x50) = this + 0x4c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(ServerData **)(this + 0x5c) = this + 0x58;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(ServerData **)(this + 0x68) = this + 100;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::string::assign((string *)(this + 0x10),"");
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (ServerData)0x0;
  return;
}



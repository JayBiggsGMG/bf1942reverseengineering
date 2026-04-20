/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::enableTimeSync
 * Entry: 002777d0
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::enableTimeSync(unsigned int, unsigned int) */

void __thiscall dice::ref2::io::NetClient::enableTimeSync(NetClient *this,uint param_1,uint param_2)

{
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  this[0x10] = (NetClient)0x1;
  this[0x11] = (NetClient)0x0;
  *(undefined4 *)(this + 0x94) = 0;
  return;
}



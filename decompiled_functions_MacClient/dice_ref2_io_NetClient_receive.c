/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::receive
 * Entry: 00276ce4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::receive(dice::ref2::io::BitStream*) */

longlong __thiscall dice::ref2::io::NetClient::receive(NetClient *this,BitStream *param_1)

{
  longlong lVar1;
  uint local_20 [8];
  
  lVar1 = (**(code **)(*(int *)this + 0x2c))(this,*(undefined4 *)(this + 0xf4),local_20);
  if (lVar1 == 0) {
    BitStream::clear(param_1);
    BitStream::set(param_1,*(uchar **)(this + 0xf4),local_20[0]);
    BitStream::seekBits(param_1,0);
    BitStream::setMode(param_1,1);
  }
  return lVar1;
}



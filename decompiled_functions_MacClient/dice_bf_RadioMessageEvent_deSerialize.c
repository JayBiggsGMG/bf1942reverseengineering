/*
 * Program: Battlefield 1942
 * Function: dice::bf::RadioMessageEvent::deSerialize
 * Entry: 00411d38
 * Naming: semantic
 */


/* dice::bf::RadioMessageEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::RadioMessageEvent::deSerialize(RadioMessageEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined2 uVar2;
  RadioMessageEvent RVar3;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xc) = uVar2;
  RVar3 = (RadioMessageEvent)ref2::io::BitStream::readBool(param_1);
  this[0xe] = RVar3;
  RVar3 = (RadioMessageEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xf] = RVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



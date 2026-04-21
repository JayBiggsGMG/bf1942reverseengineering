/*
 * Program: Battlefield 1942
 * Function: dice::bf::ReqScoutCameraEvent::deSerialize
 * Entry: 00416218
 * Naming: semantic
 */


/* dice::bf::ReqScoutCameraEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ReqScoutCameraEvent::deSerialize(ReqScoutCameraEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ReqScoutCameraEvent RVar3;
  undefined2 uVar2;
  
  RVar3 = (ReqScoutCameraEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = RVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xd) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



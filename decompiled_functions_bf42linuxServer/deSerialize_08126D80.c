// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08126D80


/* dice::bf::ReqScoutCameraEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::ReqScoutCameraEvent::deSerialize(ReqScoutCameraEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ReqScoutCameraEvent RVar2;
  undefined2 uVar3;
  
  RVar2 = (ReqScoutCameraEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = RVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xd) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


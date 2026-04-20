/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetTempCameraEvent::deSerialize
 * Entry: 004128bc
 * Naming: semantic
 */


/* dice::bf::SetTempCameraEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::SetTempCameraEvent::deSerialize(SetTempCameraEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined2 uVar2;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xc) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::DataBaseCompleteEvent::deSerialize
 * Entry: 00411ea0
 * Naming: semantic
 */


/* dice::bf::DataBaseCompleteEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DataBaseCompleteEvent::deSerialize(DataBaseCompleteEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined2 uVar2;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xc) = uVar2;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xe) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



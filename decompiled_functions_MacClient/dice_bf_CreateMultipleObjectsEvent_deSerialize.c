/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateMultipleObjectsEvent::deSerialize
 * Entry: 004130a0
 * Naming: semantic
 */


/* dice::bf::CreateMultipleObjectsEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::CreateMultipleObjectsEvent::deSerialize
          (CreateMultipleObjectsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x10) = uVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,4);
  *(undefined4 *)(this + 0x12) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



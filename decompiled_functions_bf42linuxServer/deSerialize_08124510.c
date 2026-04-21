// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08124510


/* dice::bf::CreateMultipleObjectsEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::CreateMultipleObjectsEvent::deSerialize
          (CreateMultipleObjectsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x10) = uVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,4);
  *(undefined4 *)(this + 0x12) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


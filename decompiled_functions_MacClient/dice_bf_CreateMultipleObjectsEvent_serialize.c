/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateMultipleObjectsEvent::serialize
 * Entry: 00413128
 * Naming: semantic
 */


/* dice::bf::CreateMultipleObjectsEvent::serialize(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::CreateMultipleObjectsEvent::serialize(CreateMultipleObjectsEvent *this,BitStream *param_1)

{
  uint uVar1;
  int iVar3;
  undefined8 uVar2;
  uint uVar4;
  
  uVar4 = 0;
  uVar1 = 0;
  while (uVar1 < 0x40) {
    uVar4 = uVar4 + 1;
    uVar1 = (1 << (uVar4 & 0x3f)) - 1;
  }
  iVar3 = (*(code *)**(undefined4 **)this)(this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0xc));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x10));
  if (*(int *)(this + 0x12) < 0x10) {
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x12));
    if (param_1[0x20] == (BitStream)0x0) {
      uVar2 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      uVar2 = 0;
      param_1[0x20] = (BitStream)0x0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



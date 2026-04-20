/*
 * Program: Battlefield 1942
 * Function: dice::bf::DataBaseCompleteEvent::serialize
 * Entry: 00411f18
 * Naming: semantic
 */


/* dice::bf::DataBaseCompleteEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DataBaseCompleteEvent::serialize(DataBaseCompleteEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = 0;
  while (uVar2 < 0x40) {
    uVar4 = uVar4 + 1;
    uVar2 = (1 << (uVar4 & 0x3f)) - 1;
  }
  iVar3 = (*(code *)**(undefined4 **)this)(this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0xc));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0xe));
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



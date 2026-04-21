/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateObjectEvent::serialize
 * Entry: 00412ee0
 * Naming: semantic
 */


/* dice::bf::CreateObjectEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CreateObjectEvent::serialize(CreateObjectEvent *this,BitStream *param_1)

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
  ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0xc));
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x10));
  ref2::io::BitStream::writeBool(param_1,this[0x12]);
  if (this[0x12] != (CreateObjectEvent)0x0) {
    ref2::io::BitStream::writeFullVector(param_1,this + 0x13);
    ref2::io::BitStream::writeFullVector(param_1,this + 0x1f);
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::StatsShotsEvent::serialize
 * Entry: 00413e90
 * Naming: semantic
 */


/* dice::bf::StatsShotsEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::StatsShotsEvent::serialize(StatsShotsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  StatsShotsEvent *pSVar5;
  
  uVar4 = 0;
  uVar2 = 0;
  while (uVar2 < 0x40) {
    uVar4 = uVar4 + 1;
    uVar2 = (1 << (uVar4 & 0x3f)) - 1;
  }
  iVar3 = (*(code *)**(undefined4 **)this)(this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xc]);
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0xd]);
  iVar3 = 0;
  pSVar5 = this;
  do {
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0xe));
    ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(pSVar5 + 0x36));
    iVar3 = iVar3 + 1;
    this = this + 4;
    pSVar5 = pSVar5 + 2;
  } while (iVar3 < 10);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



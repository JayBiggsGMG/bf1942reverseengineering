/*
 * Program: Battlefield 1942
 * Function: dice::bf::StatsShotsEvent::deSerialize
 * Entry: 00413dc8
 * Naming: semantic
 */


/* dice::bf::StatsShotsEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::StatsShotsEvent::deSerialize(StatsShotsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  StatsShotsEvent SVar4;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar5;
  StatsShotsEvent *pSVar6;
  
  SVar4 = (StatsShotsEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = SVar4;
  SVar4 = (StatsShotsEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = SVar4;
  iVar5 = 0;
  pSVar6 = this;
  do {
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0xe) = uVar2;
    uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
    iVar5 = iVar5 + 1;
    *(undefined2 *)(pSVar6 + 0x36) = uVar3;
    this = this + 4;
    pSVar6 = pSVar6 + 2;
  } while (iVar5 < 10);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08124EC0


/* dice::bf::StatsShotsEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::StatsShotsEvent::deSerialize(StatsShotsEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  StatsShotsEvent SVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  SVar2 = (StatsShotsEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = SVar2;
  iVar5 = 0;
  SVar2 = (StatsShotsEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = SVar2;
  do {
    uVar4 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + iVar5 * 4 + 0xe) = uVar4;
    uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
    *(undefined2 *)(this + iVar5 * 2 + 0x36) = uVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 10);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


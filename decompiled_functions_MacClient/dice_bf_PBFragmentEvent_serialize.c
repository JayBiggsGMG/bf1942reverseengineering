/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentEvent::serialize
 * Entry: 004171b8
 * Naming: semantic
 */


/* dice::bf::PBFragmentEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::PBFragmentEvent::serialize(PBFragmentEvent *this,BitStream *param_1)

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
  iVar3 = (*(code *)**(undefined4 **)this)((longlong)(int)this);
  ref2::io::BitStream::writeUnsigned((uint)param_1,iVar3);
  ref2::io::BitStream::writeBool(param_1,this[0xc]);
  if (this[0xc] != (PBFragmentEvent)0x0) {
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0xd));
    ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x11));
  }
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0x13));
  ref2::io::BitStream::writeBits
            (param_1,(longlong)(int)this + 0x15,(ulonglong)*(ushort *)(this + 0x13) << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



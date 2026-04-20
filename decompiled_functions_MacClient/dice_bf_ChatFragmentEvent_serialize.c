/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChatFragmentEvent::serialize
 * Entry: 00416ee0
 * Naming: semantic
 */


/* dice::bf::ChatFragmentEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ChatFragmentEvent::serialize(ChatFragmentEvent *this,BitStream *param_1)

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
  if (this[0xc] != (ChatFragmentEvent)0x0) {
    ref2::io::BitStream::writeBool(param_1,this[0xe]);
    ref2::io::BitStream::writeBool(param_1,this[0xd]);
    ref2::io::BitStream::writeBool(param_1,this[0xf]);
    if (this[0xd] == (ChatFragmentEvent)0x0) {
      ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x10));
    }
    ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x14]);
  }
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x15]);
  ref2::io::BitStream::writeBits
            (param_1,(longlong)(int)this + 0x16,(ulonglong)(byte)this[0x15] << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



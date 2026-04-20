/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentEvent::deSerialize
 * Entry: 004172c0
 * Naming: semantic
 */


/* dice::bf::PBFragmentEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::PBFragmentEvent::deSerialize(PBFragmentEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  PBFragmentEvent PVar5;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  
  PVar5 = (PBFragmentEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = PVar5;
  if (PVar5 == (PBFragmentEvent)0x0) {
    *(undefined2 *)(this + 0x11) = 0;
  }
  else {
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0xd) = uVar2;
    uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
    *(undefined2 *)(this + 0x11) = uVar3;
  }
  uVar4 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(ushort *)(this + 0x13) = uVar4;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x15,(ulonglong)uVar4 << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



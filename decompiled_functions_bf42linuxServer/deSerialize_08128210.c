// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x08128210


/* dice::bf::PBFragmentEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::PBFragmentEvent::deSerialize(PBFragmentEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  PBFragmentEvent PVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  PVar2 = (PBFragmentEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = PVar2;
  if (PVar2 == (PBFragmentEvent)0x0) {
    *(undefined2 *)(this + 0x11) = 0;
  }
  else {
    uVar5 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0xd) = uVar5;
    uVar4 = ref2::io::BitStream::readUnsigned(param_1,0x10);
    *(undefined2 *)(this + 0x11) = uVar4;
  }
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(ushort *)(this + 0x13) = uVar3;
  ref2::io::BitStream::readBits(param_1,this + 0x15,(uint)uVar3 << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


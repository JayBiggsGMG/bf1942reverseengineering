// Original: serialize
// Cleaned: serialize
// Address: 0x081243D0


/* dice::bf::CreateObjectEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CreateObjectEvent::serialize(CreateObjectEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    uVar2 = (1 << ((byte)iVar3 & 0x1f)) - 1;
  } while (uVar2 < 0x40);
  uVar2 = (*(code *)**(undefined4 **)this)(this,0x40,iVar3,uVar2);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),0x20);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0x10),0x10);
  ref2::io::BitStream::writeBool(param_1,(bool)this[0x12]);
  if (this[0x12] != (CreateObjectEvent)0x0) {
    ref2::io::BitStream::writeFullVector(param_1,(Vec3 *)(this + 0x13));
    ref2::io::BitStream::writeFullVector(param_1,(Vec3 *)(this + 0x1f));
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


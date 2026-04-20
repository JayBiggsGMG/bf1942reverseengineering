// Original: serialize
// Cleaned: serialize
// Address: 0x08124570


/* dice::bf::CreateMultipleObjectsEvent::serialize(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::CreateMultipleObjectsEvent::serialize(CreateMultipleObjectsEvent *this,BitStream *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    uVar1 = (1 << ((byte)iVar2 & 0x1f)) - 1;
  } while (uVar1 < 0x40);
  uVar1 = (*(code *)**(undefined4 **)this)(this,0x40,iVar2,uVar1);
  ref2::io::BitStream::writeUnsigned(param_1,uVar1,iVar2);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),0x20);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0x10),0x10);
  if (*(int *)(this + 0x12) < 0x10) {
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x12),4);
    if (param_1[0x20] == (BitStream)0x0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return 0;
}


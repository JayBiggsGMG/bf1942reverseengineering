// Original: serialize
// Cleaned: serialize
// Address: 0x08124090


/* dice::bf::SetDefaultVehicleEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::SetDefaultVehicleEvent::serialize(SetDefaultVehicleEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  uVar2 = (*(code *)**(undefined4 **)this)(this,iVar3,iVar3,0x40);
  ref2::io::BitStream::writeUnsigned(param_1,uVar2,iVar3);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0xc],8);
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0xd),0x10);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


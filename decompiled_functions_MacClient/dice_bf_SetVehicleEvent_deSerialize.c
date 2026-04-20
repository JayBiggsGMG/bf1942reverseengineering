/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetVehicleEvent::deSerialize
 * Entry: 00412778
 * Naming: semantic
 */


/* dice::bf::SetVehicleEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SetVehicleEvent::deSerialize(SetVehicleEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SetVehicleEvent SVar3;
  undefined2 uVar2;
  
  SVar3 = (SetVehicleEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = SVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xd) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetDefaultVehicleEvent::deSerialize
 * Entry: 004129e0
 * Naming: semantic
 */


/* dice::bf::SetDefaultVehicleEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::SetDefaultVehicleEvent::deSerialize(SetDefaultVehicleEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  SetDefaultVehicleEvent SVar3;
  undefined2 uVar2;
  
  SVar3 = (SetDefaultVehicleEvent)ref2::io::BitStream::readUnsigned(param_1,8);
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



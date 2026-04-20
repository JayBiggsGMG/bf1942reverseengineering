/*
 * Program: Battlefield 1942
 * Function: dice::bf::ExitVehicleEvent::deSerialize
 * Entry: 00412b24
 * Naming: semantic
 */


/* dice::bf::ExitVehicleEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ExitVehicleEvent::deSerialize(ExitVehicleEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ExitVehicleEvent EVar2;
  
  EVar2 = (ExitVehicleEvent)ref2::io::BitStream::readBool(param_1);
  this[0xd] = EVar2;
  EVar2 = (ExitVehicleEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = EVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



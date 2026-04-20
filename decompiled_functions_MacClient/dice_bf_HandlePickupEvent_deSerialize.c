/*
 * Program: Battlefield 1942
 * Function: dice::bf::HandlePickupEvent::deSerialize
 * Entry: 00412c60
 * Naming: semantic
 */


/* dice::bf::HandlePickupEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::HandlePickupEvent::deSerialize(HandlePickupEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  HandlePickupEvent HVar3;
  undefined2 uVar2;
  
  HVar3 = (HandlePickupEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = HVar3;
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0xd) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}



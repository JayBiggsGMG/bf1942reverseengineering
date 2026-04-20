/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LightTemplate::setAmbient
 * Entry: 0008e8c8
 * Naming: semantic
 */


/* dice::ref2::world::LightTemplate::setAmbient(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::LightTemplate::setAmbient(LightTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x17c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x180) = uVar1;
  *(undefined4 *)(this + 0x184) = uVar2;
  return;
}



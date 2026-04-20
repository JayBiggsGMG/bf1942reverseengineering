/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setActiveAcceleration
 * Entry: 000c3db8
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setActiveAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveAcceleration
          (ActiveKitPartTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1a0) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x1a4) = uVar1;
  *(undefined4 *)(this + 0x1a8) = uVar2;
  return;
}



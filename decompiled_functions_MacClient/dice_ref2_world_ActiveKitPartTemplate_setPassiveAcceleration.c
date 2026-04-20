/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setPassiveAcceleration
 * Entry: 000c3dd4
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setPassiveAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setPassiveAcceleration
          (ActiveKitPartTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1ac) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x1b0) = uVar1;
  *(undefined4 *)(this + 0x1b4) = uVar2;
  return;
}



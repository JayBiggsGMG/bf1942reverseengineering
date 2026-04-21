/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsSpring::setRelationToParentPosition
 * Entry: 0004df58
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsSpring::setRelationToParentPosition(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsSpring::setRelationToParentPosition(PhysicsSpring *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xbc) = uVar1;
  *(undefined4 *)(this + 0xc0) = uVar2;
  return;
}



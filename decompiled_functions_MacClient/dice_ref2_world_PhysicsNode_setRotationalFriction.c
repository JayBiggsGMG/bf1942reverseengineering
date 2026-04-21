/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setRotationalFriction
 * Entry: 007fa080
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setRotationalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setRotationalFriction(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x50) = uVar1;
  *(undefined4 *)(this + 0x54) = uVar2;
  return;
}



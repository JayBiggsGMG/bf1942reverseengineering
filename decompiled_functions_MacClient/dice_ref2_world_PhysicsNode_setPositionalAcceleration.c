/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setPositionalAcceleration
 * Entry: 007fa02c
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setPositionalAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setPositionalAcceleration(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = uVar2;
  return;
}



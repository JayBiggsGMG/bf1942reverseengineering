/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::setPositionalFriction
 * Entry: 007fa72c
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::setPositionalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setPositionalFriction(PointPhysicsNode *this,Vec3 *param_1)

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



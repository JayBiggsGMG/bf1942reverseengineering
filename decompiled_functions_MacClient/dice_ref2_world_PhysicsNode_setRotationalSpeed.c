/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setRotationalSpeed
 * Entry: 007fa010
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setRotationalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setRotationalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  return;
}



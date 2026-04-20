/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setPositionalSpeed
 * Entry: 007f9ff4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setPositionalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  return;
}



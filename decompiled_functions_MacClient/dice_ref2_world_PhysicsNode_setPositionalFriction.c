/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setPositionalFriction
 * Entry: 007fa064
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setPositionalFriction(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setPositionalFriction(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x44) = uVar1;
  *(undefined4 *)(this + 0x48) = uVar2;
  return;
}



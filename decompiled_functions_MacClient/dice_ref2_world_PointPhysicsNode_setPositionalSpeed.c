/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::setPositionalSpeed
 * Entry: 007fa6ec
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::setPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setPositionalSpeed(PointPhysicsNode *this,Vec3 *param_1)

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



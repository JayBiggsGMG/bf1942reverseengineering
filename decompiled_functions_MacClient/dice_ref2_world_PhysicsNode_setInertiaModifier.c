/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setInertiaModifier
 * Entry: 007fa108
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setInertiaModifier(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::setInertiaModifier(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x80) = uVar1;
  *(undefined4 *)(this + 0x84) = uVar2;
  return;
}



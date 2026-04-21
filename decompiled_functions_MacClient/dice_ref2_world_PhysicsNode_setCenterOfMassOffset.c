/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setCenterOfMassOffset
 * Entry: 007fa0e4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setCenterOfMassOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setCenterOfMassOffset(PhysicsNode *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x74) = uVar1;
  *(undefined4 *)(this + 0x78) = uVar2;
  return;
}



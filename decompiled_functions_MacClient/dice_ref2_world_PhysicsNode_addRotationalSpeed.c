/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addRotationalSpeed
 * Entry: 00036ad4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::addRotationalSpeed(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::world::PhysicsNode::addRotationalSpeed(PhysicsNode *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + *(float *)param_1;
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + fVar1;
  *(float *)(this + 0x24) = *(float *)(this + 0x24) + fVar2;
  return;
}



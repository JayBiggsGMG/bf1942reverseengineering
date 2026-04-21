/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::addPositionalSpeed
 * Entry: 00038658
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::addPositionalSpeed(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addPositionalSpeed(PointPhysicsNode *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)param_1;
  *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar1;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) + fVar2;
  return;
}



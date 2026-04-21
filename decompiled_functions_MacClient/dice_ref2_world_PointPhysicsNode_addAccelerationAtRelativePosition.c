/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::addAccelerationAtRelativePosition
 * Entry: 00038784
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::addAccelerationAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addAccelerationAtRelativePosition
          (PointPhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + *(float *)param_2;
  *(float *)(this + 0x20) = *(float *)(this + 0x20) + fVar1;
  *(float *)(this + 0x24) = *(float *)(this + 0x24) + fVar2;
  return;
}



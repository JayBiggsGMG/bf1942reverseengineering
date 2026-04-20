/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::addSpeedAtRelativePosition
 * Entry: 00038718
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::addSpeedAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PointPhysicsNode::addSpeedAtRelativePosition
          (PointPhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)param_2;
  *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar1;
  *(float *)(this + 0x18) = *(float *)(this + 0x18) + fVar2;
  return;
}



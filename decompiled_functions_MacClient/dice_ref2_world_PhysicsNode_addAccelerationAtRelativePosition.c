/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addAccelerationAtRelativePosition
 * Entry: 00037218
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::addAccelerationAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addAccelerationAtRelativePosition
          (PhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = (**(code **)(*(int *)this + 0x18))();
  if ((iVar7 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_1 + 8);
    *(float *)(this + 0x28) = *(float *)(this + 0x28) + fVar1;
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)param_1;
    fVar6 = *(float *)(param_2 + 8);
    *(float *)(this + 0x2c) = *(float *)(this + 0x2c) + fVar4;
    *(float *)(this + 0x30) = *(float *)(this + 0x30) + fVar6;
    *(float *)(this + 0x34) =
         *(float *)(this + 0x34) +
         ((fVar3 - *(float *)(this + 0x74)) * fVar6 - (fVar2 - *(float *)(this + 0x78)) * fVar4);
    *(float *)(this + 0x38) =
         *(float *)(this + 0x38) +
         ((fVar2 - *(float *)(this + 0x78)) * fVar1 - (fVar5 - *(float *)(this + 0x70)) * fVar6);
    *(float *)(this + 0x3c) =
         *(float *)(this + 0x3c) +
         ((fVar5 - *(float *)(this + 0x70)) * fVar4 - (fVar3 - *(float *)(this + 0x74)) * fVar1);
  }
  else {
    piVar8 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar8 + 0x6c))(piVar8,param_1,param_2);
  }
  return;
}



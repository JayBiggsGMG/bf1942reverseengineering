// Original: addAccelerationAtRelativePosition
// Cleaned: addAccelerationAtRelativePosition
// Address: 0x0825C2A0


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
  float fVar7;
  int iVar8;
  int *piVar9;
  
  iVar8 = (**(code **)(*(int *)this + 0x18))(this);
  if ((iVar8 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_1 + 8);
    *(float *)(this + 0x28) = *(float *)param_2 + *(float *)(this + 0x28);
    *(float *)(this + 0x2c) = *(float *)(param_2 + 4) + *(float *)(this + 0x2c);
    *(float *)(this + 0x30) = *(float *)(param_2 + 8) + *(float *)(this + 0x30);
    fVar4 = *(float *)(param_2 + 8);
    fVar5 = *(float *)param_2;
    fVar6 = *(float *)(param_2 + 4);
    fVar7 = *(float *)param_2;
    *(float *)(this + 0x34) =
         ((fVar2 - *(float *)(this + 0x74)) * *(float *)(param_2 + 8) -
         (fVar3 - *(float *)(this + 0x78)) * *(float *)(param_2 + 4)) + *(float *)(this + 0x34);
    *(float *)(this + 0x38) =
         ((fVar3 - *(float *)(this + 0x78)) * fVar5 - (fVar1 - *(float *)(this + 0x70)) * fVar4) +
         *(float *)(this + 0x38);
    *(float *)(this + 0x3c) =
         ((fVar1 - *(float *)(this + 0x70)) * fVar6 - (fVar2 - *(float *)(this + 0x74)) * fVar7) +
         *(float *)(this + 0x3c);
  }
  else {
    piVar9 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar9 + 0x6c))(piVar9,param_1,param_2);
  }
  return;
}


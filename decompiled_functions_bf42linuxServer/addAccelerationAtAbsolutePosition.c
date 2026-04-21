// Original: addAccelerationAtAbsolutePosition
// Cleaned: addAccelerationAtAbsolutePosition
// Address: 0x0825C180


/* dice::ref2::world::PhysicsNode::addAccelerationAtAbsolutePosition(dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addAccelerationAtAbsolutePosition
          (PhysicsNode *this,Pos3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  
  iVar8 = (**(code **)(*(int *)this + 0x18))(this);
  if ((iVar8 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    *(float *)(this + 0x28) = *(float *)param_2 + *(float *)(this + 0x28);
    *(float *)(this + 0x2c) = *(float *)(param_2 + 4) + *(float *)(this + 0x2c);
    *(float *)(this + 0x30) = *(float *)(param_2 + 8) + *(float *)(this + 0x30);
    pfVar9 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar5 = (*(float *)param_1 - *pfVar9) - *(float *)(this + 0x70);
    fVar6 = (*(float *)(param_1 + 4) - pfVar9[1]) - *(float *)(this + 0x74);
    fVar7 = (*(float *)(param_1 + 8) - pfVar9[2]) - *(float *)(this + 0x78);
    fVar1 = *(float *)(param_2 + 8);
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)(param_2 + 4);
    fVar4 = *(float *)param_2;
    *(float *)(this + 0x34) =
         (fVar6 * *(float *)(param_2 + 8) - fVar7 * *(float *)(param_2 + 4)) +
         *(float *)(this + 0x34);
    *(float *)(this + 0x38) = (fVar7 * fVar2 - fVar5 * fVar1) + *(float *)(this + 0x38);
    *(float *)(this + 0x3c) = (fVar5 * fVar3 - fVar6 * fVar4) + *(float *)(this + 0x3c);
  }
  else {
    piVar10 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar10 + 0x68))(piVar10,param_1,param_2);
  }
  return;
}


// Original: addSpeedAtAbsolutePosition
// Cleaned: addSpeedAtAbsolutePosition
// Address: 0x0825BCE0


/* dice::ref2::world::PhysicsNode::addSpeedAtAbsolutePosition(dice::ref2::Pos3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addSpeedAtAbsolutePosition
          (PhysicsNode *this,Pos3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  
  iVar11 = (**(code **)(*(int *)this + 0x18))(this);
  if ((iVar11 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    *(float *)(this + 0x10) = *(float *)param_2 + *(float *)(this + 0x10);
    *(float *)(this + 0x14) = *(float *)(param_2 + 4) + *(float *)(this + 0x14);
    *(float *)(this + 0x18) = *(float *)(param_2 + 8) + *(float *)(this + 0x18);
    pfVar12 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar1 = *pfVar12;
    fVar2 = *(float *)param_1;
    fVar3 = pfVar12[1];
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = pfVar12[2];
    fVar6 = *(float *)(param_1 + 8);
    fVar7 = *(float *)(param_2 + 8);
    fVar8 = *(float *)param_2;
    fVar9 = *(float *)(param_2 + 4);
    fVar10 = *(float *)param_2;
    *(float *)(this + 0x1c) =
         ((fVar4 - fVar3) * *(float *)(param_2 + 8) - (fVar6 - fVar5) * *(float *)(param_2 + 4)) +
         *(float *)(this + 0x1c);
    *(float *)(this + 0x20) =
         ((fVar6 - fVar5) * fVar8 - (fVar2 - fVar1) * fVar7) + *(float *)(this + 0x20);
    *(float *)(this + 0x24) =
         ((fVar2 - fVar1) * fVar9 - (fVar4 - fVar3) * fVar10) + *(float *)(this + 0x24);
  }
  else {
    piVar13 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar13 + 0x60))(piVar13,param_1,param_2);
  }
  return;
}


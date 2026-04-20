/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addSpeedAtAbsolutePosition
 * Entry: 00036c6c
 * Naming: semantic
 */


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
  int iVar10;
  int *piVar11;
  float *pfVar12;
  
  iVar10 = (**(code **)(*(int *)this + 0x18))();
  if ((iVar10 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    *(float *)(this + 0x10) = *(float *)(this + 0x10) + *(float *)param_2;
    *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar1;
    *(float *)(this + 0x18) = *(float *)(this + 0x18) + fVar2;
    pfVar12 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = pfVar12[2];
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = pfVar12[1];
    fVar5 = *(float *)(param_2 + 4);
    fVar6 = *(float *)(param_2 + 8);
    fVar7 = *(float *)param_1;
    fVar8 = *pfVar12;
    fVar9 = *(float *)param_2;
    *(float *)(this + 0x1c) =
         *(float *)(this + 0x1c) + ((fVar3 - fVar4) * fVar6 - (fVar1 - fVar2) * fVar5);
    *(float *)(this + 0x20) =
         *(float *)(this + 0x20) + ((fVar1 - fVar2) * fVar9 - (fVar7 - fVar8) * fVar6);
    *(float *)(this + 0x24) =
         *(float *)(this + 0x24) + ((fVar7 - fVar8) * fVar5 - (fVar3 - fVar4) * fVar9);
  }
  else {
    piVar11 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar11 + 0x60))(piVar11,param_1,param_2);
  }
  return;
}



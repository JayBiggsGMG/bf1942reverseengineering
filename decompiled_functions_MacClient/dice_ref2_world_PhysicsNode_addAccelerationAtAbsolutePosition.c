/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addAccelerationAtAbsolutePosition
 * Entry: 000370b8
 * Naming: semantic
 */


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
  int iVar7;
  int *piVar8;
  float *pfVar9;
  
  iVar7 = (**(code **)(*(int *)this + 0x18))();
  if ((iVar7 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    *(float *)(this + 0x28) = *(float *)(this + 0x28) + *(float *)param_2;
    *(float *)(this + 0x2c) = *(float *)(this + 0x2c) + fVar1;
    *(float *)(this + 0x30) = *(float *)(this + 0x30) + fVar2;
    pfVar9 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
    fVar4 = (*(float *)(param_1 + 8) - pfVar9[2]) - *(float *)(this + 0x78);
    fVar1 = *(float *)(param_2 + 4);
    fVar5 = (*(float *)(param_1 + 4) - pfVar9[1]) - *(float *)(this + 0x74);
    fVar2 = *(float *)(param_2 + 8);
    fVar3 = *(float *)param_2;
    fVar6 = (*(float *)param_1 - *pfVar9) - *(float *)(this + 0x70);
    *(float *)(this + 0x34) = *(float *)(this + 0x34) + (fVar5 * fVar2 - fVar4 * fVar1);
    *(float *)(this + 0x38) = *(float *)(this + 0x38) + (fVar4 * fVar3 - fVar6 * fVar2);
    *(float *)(this + 0x3c) = *(float *)(this + 0x3c) + (fVar6 * fVar1 - fVar5 * fVar3);
  }
  else {
    piVar8 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar8 + 0x68))(piVar8,param_1,param_2);
  }
  return;
}



// Original: addSpeedAtRelativePosition
// Cleaned: addSpeedAtRelativePosition
// Address: 0x0825BE00


/* dice::ref2::world::PhysicsNode::addSpeedAtRelativePosition(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::addSpeedAtRelativePosition
          (PhysicsNode *this,Vec3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  
  iVar9 = (**(code **)(*(int *)this + 0x18))(this);
  if ((iVar9 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    *(float *)(this + 0x10) = *(float *)param_2 + *(float *)(this + 0x10);
    *(float *)(this + 0x14) = *(float *)(param_2 + 4) + *(float *)(this + 0x14);
    *(float *)(this + 0x18) = *(float *)(param_2 + 8) + *(float *)(this + 0x18);
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_2 + 8);
    fVar3 = *(float *)(param_1 + 8);
    fVar4 = *(float *)param_1;
    fVar5 = *(float *)(param_2 + 4);
    fVar6 = *(float *)param_2;
    fVar7 = *(float *)param_1;
    fVar8 = *(float *)(param_1 + 4);
    *(float *)(this + 0x1c) =
         (*(float *)(param_2 + 8) * *(float *)(param_1 + 4) -
         *(float *)(param_2 + 4) * *(float *)(param_1 + 8)) + *(float *)(this + 0x1c);
    *(float *)(this + 0x20) = (fVar1 * fVar3 - fVar2 * fVar4) + *(float *)(this + 0x20);
    *(float *)(this + 0x24) = (fVar5 * fVar7 - fVar6 * fVar8) + *(float *)(this + 0x24);
  }
  else {
    piVar10 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar10 + 100))(piVar10,param_1,param_2);
  }
  return;
}


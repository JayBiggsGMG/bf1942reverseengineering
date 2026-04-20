/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::addSpeedAtRelativePosition
 * Entry: 00036db4
 * Naming: semantic
 */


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
  int iVar7;
  int *piVar8;
  
  iVar7 = (**(code **)(*(int *)this + 0x18))();
  if ((iVar7 == 0) || (this[0x91] == (PhysicsNode)0x0)) {
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_2 + 4);
    fVar4 = *(float *)(param_1 + 8);
    fVar5 = *(float *)param_1;
    *(float *)(this + 0x10) = *(float *)(this + 0x10) + fVar1;
    fVar6 = *(float *)(param_2 + 8);
    *(float *)(this + 0x14) = *(float *)(this + 0x14) + fVar3;
    *(float *)(this + 0x18) = *(float *)(this + 0x18) + fVar6;
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + (fVar2 * fVar6 - fVar4 * fVar3);
    *(float *)(this + 0x20) = *(float *)(this + 0x20) + (fVar4 * fVar1 - fVar5 * fVar6);
    *(float *)(this + 0x24) = *(float *)(this + 0x24) + (fVar5 * fVar3 - fVar2 * fVar1);
  }
  else {
    piVar8 = (int *)(**(code **)(*(int *)this + 0x18))(this);
    (**(code **)(*piVar8 + 100))(piVar8,param_1,param_2);
  }
  return;
}



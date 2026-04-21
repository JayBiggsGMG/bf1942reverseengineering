// Original: getTangentAcceleration
// Cleaned: getTangentAcceleration
// Address: 0x08262680


/* dice::ref2::world::getTangentAcceleration(dice::ref2::world::IPhysicsNode*, dice::ref2::Pos3
   const&) */

world * __thiscall
dice::ref2::world::getTangentAcceleration(world *this,IPhysicsNode *param_1,Pos3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  
  pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
  fVar1 = *pfVar7;
  fVar2 = *(float *)param_2;
  fVar3 = pfVar7[1];
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = pfVar7[2];
  fVar6 = *(float *)(param_2 + 8);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  *(float *)this = pfVar7[1] * (fVar6 - fVar5) - pfVar7[2] * (fVar4 - fVar3);
  *(float *)(this + 4) = pfVar7[2] * (fVar2 - fVar1) - (fVar6 - fVar5) * *pfVar7;
  *(float *)(this + 8) = (fVar4 - fVar3) * *pfVar7 - (fVar2 - fVar1) * pfVar7[1];
  pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x78))(param_1);
  *(float *)this = *pfVar7 + *(float *)this;
  *(float *)(this + 4) = pfVar7[1] + *(float *)(this + 4);
  *(float *)(this + 8) = pfVar7[2] + *(float *)(this + 8);
  return this;
}


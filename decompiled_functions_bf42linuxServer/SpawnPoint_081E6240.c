// Original: SpawnPoint
// Cleaned: SpawnPoint
// Address: 0x081E6240


/* dice::ref2::world::SpawnPoint::SpawnPoint(dice::ref2::world::SpawnPointTemplate const*) */

void __thiscall
dice::ref2::world::SpawnPoint::SpawnPoint(SpawnPoint *this,SpawnPointTemplate *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d2d28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d2e20;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086d2e38;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(param_1 + 0x144);
  pfVar7 = (float *)BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsolutePosition
                              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  fVar3 = *(float *)(param_1 + 0x14c);
  fVar4 = *(float *)(param_1 + 0x150);
  *(float *)(this + 0x118) = *pfVar7 + *(float *)(param_1 + 0x148);
  *(float *)(this + 0x11c) = fVar1 + fVar3;
  *(float *)(this + 0x120) = fVar2 + fVar4;
  *(undefined4 *)(this + 0x124) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(this + 300) = *(undefined4 *)(param_1 + 0x150);
  uVar5 = *(uint *)(param_1 + 0x154);
  *(uint *)(this + 0x130) = uVar5;
  uVar6 = *(undefined4 *)(param_1 + 0x158);
  *(uint *)(this + 0x138) = uVar5 ^ 0x80000000;
  *(undefined4 *)(this + 0x134) = uVar6;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0,2);
  return;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPoint::SpawnPoint
 * Entry: 00195c8c
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPoint::SpawnPoint(dice::ref2::world::SpawnPointTemplate const*) */

void __thiscall
dice::ref2::world::SpawnPoint::SpawnPoint(SpawnPoint *this,SpawnPointTemplate *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  uVar6 = *(undefined4 *)(param_1 + 0x17c);
  uVar7 = *(undefined4 *)(param_1 + 0x180);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  uVar8 = *(undefined4 *)(param_1 + 0x184);
  *(undefined ***)this = &PTR_addRef_0090ccf8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_0090cdb8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_0090ce08;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = uVar6;
  *(undefined4 *)(this + 0x118) = uVar7;
  *(undefined4 *)(this + 0x11c) = uVar8;
  pfVar9 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  fVar1 = *(float *)(param_1 + 0x18c);
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  fVar4 = *(float *)(param_1 + 400);
  fVar5 = *(float *)(param_1 + 0x194);
  *(float *)(this + 0x120) = *(float *)(param_1 + 0x188) + *pfVar9;
  *(float *)(this + 0x124) = fVar1 + fVar2;
  uVar6 = *(undefined4 *)(param_1 + 0x188);
  *(float *)(this + 0x128) = fVar4 + fVar3;
  uVar7 = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(this + 300) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(this + 0x130) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(this + 0x134) = uVar6;
  *(float *)(this + 0x138) = fVar5;
  *(undefined4 *)(this + 0x13c) = uVar7;
  *(float *)(this + 0x140) = -fVar5;
  (**(code **)(*(int *)this + 0x24))(this,0,2);
  return;
}



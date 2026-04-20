/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::BFSpawnPoint
 * Entry: 003beb04
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::BFSpawnPoint(dice::bf::BFSpawnPointTemplate const*) */

void __thiscall
dice::bf::BFSpawnPoint::BFSpawnPoint(BFSpawnPoint *this,BFSpawnPointTemplate *param_1)

{
  BFSpawnPoint BVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  string asStack_24 [36];
  
  ref2::world::SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  uVar7 = *(undefined4 *)(param_1 + 0x17c);
  uVar8 = *(undefined4 *)(param_1 + 0x180);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  uVar9 = *(undefined4 *)(param_1 + 0x184);
  *(undefined ***)this = &PTR_addRef_00928340;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00928400;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00928450;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = uVar7;
  *(undefined4 *)(this + 0x118) = uVar8;
  *(undefined4 *)(this + 0x11c) = uVar9;
  pfVar10 = (float *)(**(code **)(*(int *)this + 0x30))(this);
  fVar2 = *(float *)(param_1 + 0x18c);
  fVar3 = pfVar10[1];
  fVar4 = *(float *)(param_1 + 400);
  fVar5 = pfVar10[2];
  fVar6 = *(float *)(param_1 + 0x194);
  *(float *)(this + 0x120) = *(float *)(param_1 + 0x188) + *pfVar10;
  *(float *)(this + 0x124) = fVar2 + fVar3;
  uVar7 = *(undefined4 *)(param_1 + 0x188);
  *(float *)(this + 0x128) = fVar4 + fVar5;
  uVar8 = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(this + 300) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(this + 0x130) = uVar8;
  uVar8 = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(this + 0x134) = uVar7;
  BVar1 = *(BFSpawnPoint *)(param_1 + 0x1a0);
  *(float *)(this + 0x138) = fVar6;
  *(undefined4 *)(this + 0x13c) = uVar8;
  *(float *)(this + 0x140) = -fVar6;
  this[0x144] = BVar1;
  iVar11 = getBFSpawnPointManager();
  if (*(char *)(iVar11 + 0x70) != '\0') {
    getBFSpawnPointManager();
    BFSpawnPointManager::getSPDummyGeometry();
    ref2::world::setGeometry((IObject *)this,asStack_24);
    std::string::~string(asStack_24);
  }
  return;
}



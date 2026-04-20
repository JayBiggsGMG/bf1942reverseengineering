/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SpriteInfo::fillDynamicBlock
 * Entry: 00221be0
 * Naming: semantic
 */


/* dice::ref2::rend::SpriteInfo::fillDynamicBlock(dice::ref2::rend::TranslucentBucketDB*) */

void __thiscall
dice::ref2::rend::SpriteInfo::fillDynamicBlock(SpriteInfo *this,TranslucentBucketDB *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  char cVar13;
  uint uVar12;
  int *piVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 *local_470;
  void *local_46c;
  undefined4 *local_468;
  string asStack_464 [12];
  string asStack_458 [12];
  string asStack_44c [12];
  string asStack_440 [12];
  string asStack_434 [12];
  string asStack_428 [12];
  string asStack_41c [12];
  Debug aDStack_410 [32];
  ostream aoStack_3f0 [120];
  Debug aDStack_378 [32];
  ostream aoStack_358 [120];
  Debug aDStack_2e0 [32];
  ostream aoStack_2c0 [120];
  Debug aDStack_248 [32];
  ostream aoStack_228 [120];
  Debug aDStack_1b0 [32];
  ostream aoStack_190 [120];
  Debug aDStack_118 [32];
  ostream aoStack_f8 [120];
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  int iStack_74;
  undefined4 local_70;
  uint uStack_6c;
  
  iVar11 = FUN_007a44c0(this);
  if (*(int *)(*(int *)(iVar11 + 0x44) + 0xc) == 8) {
    local_470 = (undefined4 *)0x0;
    cVar13 = (**(code **)(**(int **)param_1 + 0xc))
                       (*(int **)param_1,&local_470,0,(ulonglong)*(uint *)(param_1 + 0x24) * 0x2c);
    if (cVar13 == '\0') {
      std::string::string(asStack_464,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_410,4,asStack_464,0,asStack_458);
      std::operator<<(aoStack_3f0,"Translucency sorter failed to lock dynamic vertex buffer!!");
      Debug::~Debug(aDStack_410);
      std::string::~string(asStack_458);
      std::string::~string(asStack_464);
    }
    for (piVar14 = *(int **)(param_1 + 8);
        piVar14 != (int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
        piVar14 = piVar14 + 1) {
      iVar11 = *piVar14;
      uVar2 = *(undefined4 *)(iVar11 + 0x14);
      *local_470 = *(undefined4 *)(iVar11 + 0x10);
      local_470[1] = uVar2;
      local_470[2] = *(undefined4 *)(iVar11 + 0x18);
      local_470[3] = *(undefined4 *)(*piVar14 + 0x2c);
      uVar2 = *(undefined4 *)(*piVar14 + 0x30);
      local_470[5] = uVar2;
      local_470[4] = uVar2;
      local_470 = local_470 + 0xb;
    }
    cVar13 = (**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1,1);
    if (cVar13 == '\0') {
      std::string::string(asStack_44c,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_378,4,asStack_44c,0,asStack_458);
      std::operator<<(aoStack_358,"Translucency sorter failed to unlock dynamic vertex buffer!!");
      Debug::~Debug(aDStack_378);
      std::string::~string(asStack_458);
      std::string::~string(asStack_44c);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x58);
    local_46c = (void *)0x0;
    cVar13 = (**(code **)(**(int **)(param_1 + 0x34) + 0xc))
                       (*(int **)(param_1 + 0x34),&local_46c,0,iVar3 << 1);
    if (cVar13 == '\0') {
      std::string::string(asStack_440,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2e0,4,asStack_440,0,asStack_458);
      std::operator<<(aoStack_2c0,"Translucency sorter failed to lock dynamic index buffer!!");
      Debug::~Debug(aDStack_2e0);
      std::string::~string(asStack_458);
      std::string::~string(asStack_440);
    }
    _memcpy(local_46c,*(void **)(param_1 + 0x3c),iVar3 << 1);
    cVar13 = (**(code **)(**(int **)(param_1 + 0x34) + 0x10))();
    if (cVar13 == '\0') {
      std::string::string(asStack_434,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_248,4,asStack_434,0,asStack_458);
      std::operator<<(aoStack_228,"Translucency sorter failed to unlock dynamic index buffer!!");
      Debug::~Debug(aDStack_248);
      std::string::~string(asStack_458);
      std::string::~string(asStack_434);
    }
    local_468 = (undefined4 *)0x0;
    cVar13 = (**(code **)(**(int **)param_1 + 0xc))
                       (*(int **)param_1,&local_468,0,
                        ((ulonglong)*(uint *)(param_1 + 0x24) & 0x3fffffff) * 0xb0);
    if (cVar13 == '\0') {
      std::string::string(asStack_428,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1b0,4,asStack_428,0,asStack_458);
      std::operator<<(aoStack_190,"Translucency sorter failed to lock dynamic vertex buffer!!");
      Debug::~Debug(aDStack_1b0);
      std::string::~string(asStack_458);
      std::string::~string(asStack_428);
    }
    dVar19 = 1000.0;
    dVar20 = -1000.0;
    dVar21 = 2.0;
    dVar22 = -9.999999747378752e-05;
    dVar23 = 4503599627370496.0;
    dVar17 = 0.0;
    dVar18 = 1.0;
    for (piVar14 = *(int **)(param_1 + 8); puVar10 = local_468,
        piVar14 != (int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
        piVar14 = piVar14 + 1) {
      iVar3 = *piVar14;
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      local_468[0x21] = uVar2;
      local_468[0x22] = uVar4;
      uVar5 = *(undefined4 *)(iVar3 + 0x18);
      local_468[0x23] = uVar5;
      local_468[0x16] = uVar2;
      local_468[0x17] = uVar4;
      local_468[0x18] = uVar5;
      local_468[0xb] = uVar2;
      local_468[0xc] = uVar4;
      local_468[0xd] = uVar5;
      *local_468 = uVar2;
      local_468[1] = uVar4;
      local_468[2] = uVar5;
      uVar2 = *(undefined4 *)(*piVar14 + 0x2c);
      local_468[0x24] = uVar2;
      local_468[0x19] = uVar2;
      local_468[0xe] = uVar2;
      local_468[3] = uVar2;
      dVar15 = (double)*(float *)(*piVar14 + 0x28);
      dVar16 = dVar19;
      if ((dVar15 <= dVar19) && (dVar16 = dVar15, dVar15 < dVar20)) {
        dVar16 = dVar20;
      }
      dVar16 = (double)_sin(dVar16);
      puVar9 = local_468;
      fVar1 = (float)dVar16;
      puVar10[0x27] = fVar1;
      puVar10[0x1c] = fVar1;
      puVar10[0x11] = fVar1;
      puVar10[6] = fVar1;
      dVar15 = (double)*(float *)(*piVar14 + 0x28);
      dVar16 = dVar19;
      if ((dVar15 <= dVar19) && (dVar16 = dVar15, dVar15 < dVar20)) {
        dVar16 = dVar20;
      }
      dVar16 = (double)_cos(dVar16);
      fVar1 = (float)dVar16;
      puVar9[0x28] = fVar1;
      puVar9[0x1d] = fVar1;
      puVar9[0x12] = fVar1;
      puVar9[7] = fVar1;
      if (*(int *)(*(int *)(iVar11 + 0x44) + 0xc) - 4U < 2) {
        fVar1 = *(float *)(*piVar14 + 0x30);
        local_468[4] = -fVar1;
        local_468[0x25] = -fVar1;
        uVar2 = *(undefined4 *)(*piVar14 + 0x30);
        local_468[0xf] = uVar2;
        local_468[0x1a] = uVar2;
        fVar1 = (float)(dVar21 * (double)*(float *)(*piVar14 + 0x34));
        local_468[0x10] = fVar1;
        local_468[5] = fVar1;
        local_468[0x26] = (float)dVar22;
        local_468[0x1b] = (float)dVar22;
      }
      else {
        fVar1 = *(float *)(*piVar14 + 0x30);
        local_468[4] = -fVar1;
        local_468[0x25] = -fVar1;
        uVar2 = *(undefined4 *)(*piVar14 + 0x30);
        local_468[0xf] = uVar2;
        local_468[0x1a] = uVar2;
        uVar2 = *(undefined4 *)(*piVar14 + 0x34);
        local_468[0x10] = uVar2;
        local_468[5] = uVar2;
        fVar1 = *(float *)(*piVar14 + 0x34);
        local_468[0x26] = -fVar1;
        local_468[0x1b] = -fVar1;
      }
      iVar3 = *piVar14;
      uVar6 = *(uint *)(iVar3 + 0x38);
      if (uVar6 == 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0x40);
        local_468[8] = (float)dVar17;
        local_468[9] = (float)dVar17;
        local_468[10] = uVar2;
        uVar2 = *(undefined4 *)(*piVar14 + 0x40);
        local_468[0x13] = (float)dVar18;
        local_468[0x14] = (float)dVar17;
        local_468[0x15] = uVar2;
        uVar2 = *(undefined4 *)(*piVar14 + 0x40);
        local_468[0x1e] = (float)dVar18;
        local_468[0x1f] = (float)dVar18;
        local_468[0x20] = uVar2;
        uVar2 = *(undefined4 *)(*piVar14 + 0x40);
        local_468[0x29] = (float)dVar17;
        local_468[0x2a] = (float)dVar18;
        local_468[0x2b] = uVar2;
      }
      else {
        local_80 = 0x43300000;
        uStack_7c = uVar6;
        uVar12 = FUN_007a4420((double)((float)((double)CONCAT44(0x43300000,uVar6) - dVar23) *
                                      *(float *)(iVar3 + 0x40)));
        local_70 = 0x43300000;
        local_78 = 0x43300000;
        uVar12 = uVar12 - (uVar12 / (uVar6 * uVar6)) * uVar6 * uVar6;
        uStack_6c = uVar12 / uVar6;
        iStack_74 = uVar12 - uStack_6c * uVar6;
        fVar7 = *(float *)(iVar11 + 0x3c) * (float)((double)CONCAT44(0x43300000,uStack_6c) - dVar23)
        ;
        fVar8 = *(float *)(iVar11 + 0x3c) * (float)((double)CONCAT44(0x43300000,iStack_74) - dVar23)
        ;
        local_468[8] = fVar8;
        local_468[9] = fVar7;
        local_468[10] = (float)dVar17;
        local_468[0x13] = fVar8 + *(float *)(*piVar14 + 0x3c);
        local_468[0x14] = fVar7;
        local_468[0x15] = (float)dVar17;
        fVar1 = *(float *)(*piVar14 + 0x3c);
        local_468[0x1e] = fVar8 + fVar1;
        local_468[0x1f] = fVar7 + fVar1;
        local_468[0x20] = (float)dVar17;
        fVar1 = *(float *)(*piVar14 + 0x3c);
        local_468[0x29] = fVar8;
        local_468[0x2a] = fVar7 + fVar1;
        local_468[0x2b] = (float)dVar17;
      }
      local_468 = local_468 + 0x2c;
    }
    cVar13 = (**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1,1);
    if (cVar13 == '\0') {
      std::string::string(asStack_41c,"");
      std::string::string(asStack_458,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_118,4,asStack_41c,0,asStack_458);
      std::operator<<(aoStack_f8,"Translucency sorter failed to unlock dynamic vertex buffer!!");
      Debug::~Debug(aDStack_118);
      std::string::~string(asStack_458);
      std::string::~string(asStack_41c);
    }
  }
  FUN_007a450c();
  return;
}



// Original: createPlan
// Cleaned: createPlan
// Address: 0x085AA8E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFireInfantery::createPlan(dice::bf::ai::Bot*) */

undefined4 __thiscall
dice::bf::ai::BBPFireInfantery::createPlan(BBPFireInfantery *this,Bot *param_1)

{
  BaseVector3 *pBVar1;
  BaseVector3 *pBVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  longdouble lVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  byte bVar33;
  Information *pIVar14;
  int iVar15;
  BAPContext *this_00;
  int *piVar16;
  uint uVar17;
  AIPlayer *this_01;
  AIPlayer *this_02;
  int iVar18;
  float *pfVar19;
  uint uVar20;
  undefined4 *puVar21;
  Vec3 *pVVar22;
  vector *pvVar23;
  BaseVector3 *pBVar24;
  BaseVector3 *pBVar25;
  BaseVector3 *pBVar26;
  BaseVector3 *pBVar27;
  Pos3 *pPVar28;
  int iVar29;
  float *pfVar30;
  BaseVector3 *pBVar31;
  AIObjectCover *pAVar32;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  Information *extraout_ECX_02;
  Information *pIVar34;
  BaseVector3 *extraout_ECX_03;
  BaseVector3 *extraout_ECX_04;
  BaseVector3 *extraout_ECX_05;
  uint uVar35;
  Information *extraout_ECX_06;
  Information *extraout_ECX_07;
  Information *pIVar36;
  BaseVector3 *pBVar37;
  BaseVector3 **ppBVar38;
  IPIUnit *this_03;
  BaseVector3 *pBVar39;
  bool bVar40;
  ushort uVar41;
  longdouble lVar42;
  longdouble lVar43;
  longdouble lVar44;
  longdouble extraout_ST0;
  undefined8 uVar45;
  undefined1 uVar46;
  undefined4 uVar47;
  Pos2 *pPVar48;
  BaseVector3 *pBVar49;
  float local_43c;
  float local_438;
  float local_430;
  BaseVector3 *local_424;
  bool local_41e;
  byte local_41d;
  Weapon *local_41c;
  Weapon *local_418;
  Weapon *local_414;
  Weapon *local_410;
  IPICover *local_3f8;
  Information *local_3f4;
  uint local_3f0;
  bool local_3e9;
  Information *local_3e8;
  int local_3e4;
  Information *local_3e0;
  Information *local_3dc;
  BaseVector3 *local_3d8;
  BaseVector3 local_3d1;
  IPICover *local_3d0;
  Information *local_3cc;
  IPIMobile *local_3c8;
  int *local_3bc;
  int *local_3b8;
  Information *local_3b4;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 *local_368;
  BaseVector3 *local_364;
  float local_360;
  BaseVector3 *local_35c;
  BaseVector3 *local_358;
  BaseVector3 *local_354;
  BaseVector3 *local_350;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340 [61];
  BaseVector3 *local_24c [2];
  int local_244;
  undefined1 local_240 [4];
  undefined1 local_23c [4];
  bool local_238;
  BaseVector3 local_237;
  BaseVector3 local_236;
  byte local_235;
  float local_234;
  float local_230;
  float local_22c;
  undefined1 local_228;
  undefined1 local_227;
  char local_226;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  BaseVector3 *local_15c;
  float local_158;
  BaseVector3 *local_154;
  BaseVector3 *local_14c;
  float local_148;
  BaseVector3 *local_144;
  IAIObject **local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  BaseVector3 *local_10c;
  float local_108;
  BaseVector3 *local_104;
  BaseVector3 *local_fc;
  float local_f8;
  BaseVector3 *local_f4;
  BaseVector3 *local_ec;
  float local_e8;
  BaseVector3 *local_e4;
  BaseVector3 *local_dc;
  float local_d8;
  BaseVector3 *local_d4;
  BaseVector3 *local_cc;
  float local_c8;
  BaseVector3 *local_c4;
  _List_node *local_bc;
  float local_b8;
  BaseVector3 *local_b4;
  int aiStack_ac [8];
  undefined4 local_8c [8];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  pIVar14 = (Information *)(**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar16 = informationManager;
  pBVar1 = (BaseVector3 *)(*(int *)(this + 0x1c) + (int)pIVar14 * 0x38);
  pBVar2 = (BaseVector3 *)(*(int *)(this + 0x20) + (int)pIVar14 * 0x4c);
  if (pIVar14[*(int *)(this + 4)] == (Information)0x0) {
    iVar15 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar15 != 0) {
      piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar16 + 0xc))(piVar16);
    }
    this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(this_00);
    iVar15 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar15 == 0) {
      return 0;
    }
    piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    uVar47 = extraout_ECX;
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      uVar47 = extraout_ECX_00;
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar47,uVar47);
    return 0;
  }
  uVar35 = *(uint *)(this + 0x18);
  uVar17 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar17 & 0xffff) == 0) ||
     (iVar15 = *piVar16 + (uVar17 & 0xffff) * 8, (uint)*(ushort *)(iVar15 + -2) != uVar17 >> 0x10))
  {
    local_3b4 = (Information *)0x0;
  }
  else {
    local_3b4 = *(Information **)(iVar15 + -8);
  }
  local_3b8 = (int *)0x0;
  if (local_3b4 != (Information *)0xffffffdc) {
    local_3b8 = *(int **)(local_3b4 + 0x34);
  }
  local_3bc = (int *)0x0;
  if (local_3b4 != (Information *)0xffffffdc) {
    local_3bc = *(int **)(local_3b4 + 0x24);
  }
  iVar15 = 0;
  if (local_3b4 != (Information *)0xffffffdc) {
    iVar15 = *(int *)(local_3b4 + 0x38);
  }
  this_01 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
  if ((((local_3b8 == (int *)0x0) || (local_3bc == (int *)0x0)) || (iVar15 == 0)) ||
     (this_01 == (AIPlayer *)0x0)) {
    pIVar14[*(int *)(this + 4)] = (Information)0x0;
    iVar15 = *(int *)param_1;
LAB_085ae401:
    uVar47 = (**(code **)(iVar15 + 0x60))(param_1);
    return uVar47;
  }
  this_02 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
  iVar18 = AIPlayer::getCameraTransformation(this_02);
  local_15c = *(BaseVector3 **)(iVar18 + 0x30);
  local_158 = *(float *)(iVar18 + 0x34);
  local_154 = *(BaseVector3 **)(iVar18 + 0x38);
  pfVar19 = (float *)(**(code **)(*(int *)local_3b4 + 0x1c))(local_3b4);
  local_3c8 = (IPIMobile *)0x0;
  if (local_3b4 != (Information *)0xffffffdc) {
    local_3c8 = *(IPIMobile **)(local_3b4 + 0x2c);
  }
  local_3cc = (Information *)0x0;
  local_3d0 = (IPICover *)0x0;
  local_3d1 = (BaseVector3)0x0;
  if (local_3c8 != (IPIMobile *)0x0) {
    piVar16 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
    iVar18 = (**(code **)(*piVar16 + 0x98))(piVar16,5,extraout_ECX_01,extraout_ECX_01);
    uVar17 = (**(code **)(**(int **)(iVar18 + 8) + 0x18))(*(int **)(iVar18 + 8));
    piVar16 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
    iVar15 = (**(code **)(*piVar16 + 0x98))(piVar16,5);
    uVar20 = (**(code **)(**(int **)(iVar15 + 8) + 0x1c))(*(int **)(iVar15 + 8));
    local_3d1 = (BaseVector3)((uVar20 & uVar17) == 0);
    uVar17 = (**(code **)(*(int *)local_3c8 + 0x30))(local_3c8);
    if (((uVar17 & 0xffff) == 0) ||
       (iVar15 = *informationManager + (uVar17 & 0xffff) * 8,
       (uint)*(ushort *)(iVar15 + -2) != uVar17 >> 0x10)) {
      local_3cc = (Information *)0x0;
    }
    else {
      local_3cc = *(Information **)(iVar15 + -8);
    }
    local_3d0 = (IPICover *)0x0;
    if ((local_3cc != (Information *)0x0) &&
       (local_3d0 = (IPICover *)0x0, local_3cc != (Information *)0xffffffdc)) {
      local_3d0 = *(IPICover **)(local_3cc + 0x28);
    }
  }
  local_3d8 = *(BaseVector3 **)(*(int *)(this + 0xc) + (int)pIVar14 * 4);
  pIVar34 = pIVar14;
  if ((((uint)local_3d8 & 0xffff) == 0) ||
     (pIVar34 = (Information *)(*informationManager + ((uint)local_3d8 & 0xffff) * 8),
     (uint)*(ushort *)(pIVar34 + -2) != (uint)local_3d8 >> 0x10)) {
    pIVar36 = (Information *)0x0;
  }
  else {
    pIVar36 = *(Information **)(pIVar34 + -8);
  }
  this_03 = (IPIUnit *)0x0;
  if ((pIVar36 != (Information *)0x0) &&
     (this_03 = (IPIUnit *)0x0, pIVar36 != (Information *)0xffffffdc)) {
    this_03 = *(IPIUnit **)(pIVar36 + 0x30);
  }
  local_3e0 = (Information *)0x0;
  local_3e4 = 0;
  local_3dc = pIVar36;
  if ((this_03 != (IPIUnit *)0x0) &&
     (iVar15 = (**(code **)(**(int **)(*(int *)(this_03 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(this_03 + 4) + 0x20),3,informationManager,
                          informationManager), piVar16 = informationManager,
     pIVar34 = extraout_ECX_02, *(char *)(*(int *)(iVar15 + 8) + 0x17) != '\0')) {
    iVar15 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    uVar17 = IPIUnit::getOccupiedObject(this_03,iVar15);
    pIVar34 = (Information *)*piVar16;
    if (((uVar17 & 0xffff) == 0) ||
       (pIVar34 = pIVar34 + (uVar17 & 0xffff) * 8, (uint)*(ushort *)(pIVar34 + -2) != uVar17 >> 0x10
       )) {
      local_3e8 = (Information *)0x0;
    }
    else {
      pIVar34 = *(Information **)(pIVar34 + -8);
      local_3e8 = pIVar34;
    }
    if (local_3e8 != (Information *)0x0) {
      iVar15 = *(int *)param_1;
      iVar18 = (**(code **)(iVar15 + 0xd8))(param_1);
      uVar47 = IPIUnit::getOccupiedObject(this_03,iVar18);
      local_3e4 = (**(code **)(iVar15 + 0x8c))(param_1,uVar47);
      pIVar34 = extraout_ECX_06;
      if (local_3e4 != 0) {
        iVar15 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
        local_3d8 = (BaseVector3 *)IPIUnit::getOccupiedObject(this_03,iVar15);
        local_3dc = local_3e8;
        pIVar34 = extraout_ECX_07;
        local_3e0 = pIVar36;
      }
    }
  }
  iVar15 = local_3e4;
  pBVar37 = (BaseVector3 *)0x0;
  if ((local_3dc != (Information *)0x0) &&
     (pBVar37 = (BaseVector3 *)0x0, local_3dc != (Information *)0xffffffdc)) {
    pBVar37 = *(BaseVector3 **)(local_3dc + 0x24);
  }
  if (local_3e4 == 0) {
    local_3e4 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,local_3d8,pIVar34,pIVar34);
  }
  if (((local_3dc == (Information *)0x0) || (pBVar37 == (BaseVector3 *)0x0)) || (local_3e4 == 0)) {
    pIVar14[*(int *)(this + 4)] = (Information)0x0;
    iVar15 = *(int *)param_1;
    goto LAB_085ae401;
  }
  piVar16 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                             (IBotManager::instance,*(undefined4 *)(local_3dc + 0x20),iVar15,iVar15)
  ;
  if (piVar16 == (int *)0x0) {
    local_3e9 = false;
  }
  else {
    iVar15 = (**(code **)(*piVar16 + 0xc))(piVar16);
    local_3e9 = 0 < iVar15;
  }
  puVar21 = (undefined4 *)(**(code **)(*(int *)local_3dc + 0x1c))(local_3dc);
  local_14c = (BaseVector3 *)*puVar21;
  local_148 = (float)puVar21[1];
  local_144 = (BaseVector3 *)puVar21[2];
  piVar16 = (int *)0x0;
  if (local_3dc != (Information *)0xffffffdc) {
    piVar16 = *(int **)(local_3dc + 0x2c);
  }
  local_3f0 = 0xffffffff;
  local_3f4 = (Information *)0x0;
  local_3f8 = (IPICover *)0x0;
  if (piVar16 != (int *)0x0) {
    local_3f0 = (**(code **)(*piVar16 + 0x30))(piVar16);
    if (((local_3f0 & 0xffff) == 0) ||
       (iVar15 = *informationManager + (local_3f0 & 0xffff) * 8,
       (uint)*(ushort *)(iVar15 + -2) != local_3f0 >> 0x10)) {
      local_3f4 = (Information *)0x0;
    }
    else {
      local_3f4 = *(Information **)(iVar15 + -8);
    }
    local_3f8 = (IPICover *)0x0;
    if ((local_3f4 != (Information *)0x0) &&
       (local_3f8 = (IPICover *)0x0, local_3f4 != (Information *)0xffffffdc)) {
      local_3f8 = *(IPICover **)(local_3f4 + 0x28);
    }
  }
  if (*(char *)(local_3e4 + 0x28) == '\0') {
    *(undefined4 *)(local_3e4 + 0x30) = 0;
    *(undefined4 *)(local_3e4 + 0x2c) = 0;
    *(undefined1 *)(local_3e4 + 0x28) = 1;
  }
  local_13c = (IAIObject **)0x0;
  local_138 = (undefined4 *)0x0;
  local_134 = (undefined4 *)0x0;
  local_340[0] = *(undefined4 *)(local_3b4 + 0x20);
  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
            ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)&local_13c
             ,0,local_340,local_3e4);
  local_344 = *(undefined4 *)(local_3dc + 0x20);
  if (local_138 == local_134) {
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               &local_13c,local_138,&local_344,local_3dc);
  }
  else {
    if (local_138 != (undefined4 *)0x0) {
      *local_138 = local_344;
    }
    local_138 = local_138 + 1;
  }
  if (local_3e0 != (Information *)0x0) {
    local_348 = *(undefined4 *)(local_3e0 + 0x20);
    if (local_138 == local_134) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_13c,local_138,&local_348,local_348);
    }
    else {
      if (local_138 != (undefined4 *)0x0) {
        *local_138 = local_348;
      }
      local_138 = local_138 + 1;
    }
  }
  local_12c = (float)local_14c - *pfVar19;
  local_128 = local_148 - pfVar19[1];
  local_124 = (float)local_144 - pfVar19[2];
  pBVar31 = (BaseVector3 *)
            SQRT(local_124 * local_124 + local_128 * local_128 + local_12c * local_12c);
  pVVar22 = (Vec3 *)(local_3e4 + 0x1c);
  local_10c = (BaseVector3 *)(*(float *)(local_3e4 + 0x1c) - *pfVar19);
  local_108 = *(float *)(local_3e4 + 0x20) - pfVar19[1];
  pBVar25 = (BaseVector3 *)(*(float *)(local_3e4 + 0x24) - pfVar19[2]);
  fVar8 = SQRT((float)pBVar25 * (float)pBVar25 +
               local_108 * local_108 + (float)local_10c * (float)local_10c);
  local_114 = _DAT_0866ebd4 / fVar8;
  uVar47 = 0;
  uVar46 = 1;
  local_11c = (float)local_10c * local_114;
  local_118 = local_108 * local_114;
  local_114 = local_114 * (float)pBVar25;
  pBVar27 = pBVar25;
  local_104 = pBVar25;
  local_fc = local_10c;
  local_f8 = local_108;
  local_f4 = pBVar25;
  iVar18 = (**(code **)(*(int *)pBVar37 + 0x40))(pBVar37);
  iVar15 = *(int *)(*(int *)(this + 0x10) + (int)pIVar14 * 4);
  pBVar49 = pBVar31;
  pvVar23 = (vector *)(**(code **)(*local_3b8 + 0x20))(local_3b8);
  pBVar24 = (BaseVector3 *)
            choseWeapon(pvVar23,iVar15,(float)pBVar49,iVar18,(bool)uVar46,SUB41(uVar47,0));
  pBVar25 = (BaseVector3 *)(**(code **)(*(int *)pBVar37 + 0x40))(pBVar37,uVar47,pBVar25,pBVar27);
  pPVar48 = *(Pos2 **)(*(int *)(this + 0x10) + (int)pIVar14 * 4);
  pBVar49 = pBVar31;
  pvVar23 = (vector *)(**(code **)(*local_3b8 + 0x20))(local_3b8);
  pBVar26 = (BaseVector3 *)
            soldier_choseThrownWeapon(pvVar23,(int)pPVar48,(float)pBVar49,(int)pBVar25);
  local_410 = (Weapon *)0x0;
  local_414 = (Weapon *)0x0;
  local_418 = (Weapon *)0x0;
  pBVar27 = pBVar26;
  pBVar39 = extraout_ECX_03;
  if (pBVar24 != (BaseVector3 *)0xffffffff) {
    pPVar48 = (Pos2 *)pBVar24;
    pBVar49 = extraout_ECX_03;
    pBVar25 = extraout_ECX_03;
    pBVar27 = (BaseVector3 *)
              (**(code **)(*local_3b8 + 0x1c))(local_3b8,pBVar24,extraout_ECX_03,extraout_ECX_03);
    pBVar39 = extraout_ECX_04;
    local_410 = (Weapon *)pBVar27;
  }
  if (pBVar26 != (BaseVector3 *)0xffffffff) {
    pPVar48 = (Pos2 *)pBVar26;
    pBVar25 = pBVar27;
    local_414 = (Weapon *)(**(code **)(*local_3b8 + 0x1c))(local_3b8,pBVar26,pBVar27,pBVar27);
    pBVar39 = extraout_ECX_05;
    pBVar49 = pBVar27;
  }
  pBVar27 = *(BaseVector3 **)(pBVar1 + 4);
  if (pBVar27 != (BaseVector3 *)0xffffffff) {
    pBVar25 = pBVar39;
    local_418 = (Weapon *)(**(code **)(*local_3b8 + 0x1c))(local_3b8,pBVar27,pBVar39,pBVar39);
    pPVar48 = (Pos2 *)pBVar27;
    pBVar49 = pBVar39;
  }
  if ((pBVar24 == (BaseVector3 *)0xffffffff) && (pBVar26 == (BaseVector3 *)0xffffffff)) {
    *(undefined4 *)(local_3e4 + 0x30) = 0xffffff9c;
    goto LAB_085abb68;
  }
  local_41c = local_410;
  if (local_410 == (Weapon *)0x0) {
    local_41c = local_414;
  }
  local_fc = (BaseVector3 *)0x0;
  local_f8 = 0.0;
  local_f4 = (BaseVector3 *)0x0;
  uVar45 = (**(code **)(*(int *)local_3dc + 0x28))(local_3dc);
  pBVar27 = (BaseVector3 *)((ulonglong)uVar45 >> 0x20);
  pfVar30 = (float *)uVar45;
  fVar3 = *(float *)(local_3e4 + 4);
  fVar4 = *(float *)(local_3e4 + 8);
  fVar5 = *(float *)(local_3e4 + 0xc);
  local_fc = (BaseVector3 *)
             (*pfVar30 * fVar3 + pfVar30[4] * fVar4 + pfVar30[8] * fVar5 + pfVar30[0xc]);
  local_f8 = pfVar30[1] * fVar3 + pfVar30[5] * fVar4 + pfVar30[9] * fVar5 + pfVar30[0xd];
  local_f4 = (BaseVector3 *)
             (fVar3 * pfVar30[2] + fVar4 * pfVar30[6] + fVar5 * pfVar30[10] + pfVar30[0xe]);
  bVar33 = *(byte *)(local_3e4 + 0x14);
  local_41d = bVar33 ^ 1;
  if (local_41d != 0) {
    local_41d = 0;
    if (local_3e9 == false) {
      local_ec = local_15c;
      local_e8 = local_158;
      local_e4 = local_154;
      pBVar49 = (BaseVector3 *)0x1;
      pPVar48 = (Pos2 *)0x3f400000;
      local_10c = local_fc;
      local_108 = local_f8;
      local_104 = local_f4;
      cVar13 = (**(code **)(*IAIEnvironment::instance + 0x54))
                         (IAIEnvironment::instance,&local_ec,&local_10c,&local_13c,0,0x3f400000,1,
                          pBVar27);
      pBVar25 = pBVar27;
      if (cVar13 != '\0') {
        bVar33 = *(byte *)(local_3e4 + 0x14);
        goto LAB_085ab263;
      }
      bVar33 = *(byte *)(local_3e4 + 0x14);
    }
    local_41d = 1;
  }
LAB_085ab263:
  if (bVar33 != 0) {
    (**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  }
  lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  if ((*(BaseVector3 **)pBVar1 != local_3d8) ||
     ((longdouble)_DAT_08679588 < lVar42 - (longdouble)*(float *)pBVar2)) {
    *(undefined4 *)(pBVar2 + 4) = 0;
    std::
    _List_base<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
    ::clear((_List_base<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
             *)(pBVar2 + 8));
    *(undefined4 *)(pBVar2 + 0x40) = 0xffffffff;
    *(undefined4 *)(pBVar2 + 0x44) = 0xffffffff;
    *(undefined4 *)(pBVar2 + 0x10) = 0;
    *(undefined4 *)(pBVar2 + 0x14) = 0;
  }
  fVar3 = 0.0;
  if (pBVar1[0x17] != (BaseVector3)0x0) {
    local_354 = (BaseVector3 *)*pfVar19;
    local_350 = (BaseVector3 *)pfVar19[2];
    local_ec = local_354;
    local_e4 = local_350;
    local_e8 = pfVar19[1];
    local_35c = *(BaseVector3 **)(pBVar1 + 0x18);
    local_10c = local_35c;
    local_108 = *(float *)(pBVar1 + 0x1c);
    local_358 = *(BaseVector3 **)(pBVar1 + 0x20);
    local_104 = local_358;
    local_364 = (BaseVector3 *)((float)local_35c - (float)local_354);
    local_360 = (float)local_358 - (float)local_350;
    local_dc = local_364;
    local_d8 = local_360;
    fVar3 = SQRT((float)local_364 * (float)local_364 + local_360 * local_360);
  }
  pBVar39 = (BaseVector3 *)0x1;
  local_41e = false;
  pBVar27 = (BaseVector3 *)local_418;
  switch(*(undefined4 *)(pBVar2 + 4)) {
  case 0:
LAB_085ad967:
    local_41e = true;
LAB_085ad96e:
    pBVar39 = (BaseVector3 *)0x0;
    break;
  case 1:
    if (local_410 == (Weapon *)0x0) {
LAB_085ada48:
      local_41e = false;
      goto LAB_085ad96e;
    }
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 0) goto LAB_085ada3a;
    if ((iVar15 == 2) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      local_41e = true;
      if (local_418 != (Weapon *)0x0) {
        if (pBVar1[0x14] != (BaseVector3)0x0) {
          fVar3 = *(float *)(*(int *)(local_418 + 0xc) + 0x18) + 1.0;
          bVar33 = (float)pBVar31 < fVar3 |
                   (byte)((ushort)((ushort)(NAN((float)pBVar31) || NAN(fVar3)) << 10) >> 8) |
                   (byte)((ushort)((ushort)((float)pBVar31 == fVar3) << 0xe) >> 8);
          goto LAB_085ada29;
        }
        goto LAB_085ad967;
      }
      break;
    }
    if ((iVar15 == 1) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      if (local_418 == (Weapon *)0x0) goto LAB_085ad9bc;
      if (pBVar1[0x14] != (BaseVector3)0x0) goto LAB_085ad97e;
      if (pBVar1[0x17] == (BaseVector3)0x0) break;
      local_ec = (BaseVector3 *)((float)local_14c - *(float *)(pBVar2 + 0x24));
      local_e8 = local_148 - *(float *)(pBVar2 + 0x28);
      local_dc = local_ec;
      local_e4 = (BaseVector3 *)((float)local_144 - *(float *)(pBVar2 + 0x2c));
      local_d8 = local_e8;
      local_d4 = local_e4;
      if (_DAT_0866d614 <
          SQRT((float)local_e4 * (float)local_e4 +
               (float)local_ec * (float)local_ec + local_e8 * local_e8)) goto LAB_085ad967;
      local_41e = false;
      if ((local_41d != 0) &&
         ((fVar3 < *(float *)(pBVar1 + 0x34) ||
          ((*(float *)(*(int *)(local_418 + 0xc) + 0x18) < (float)pBVar31 &&
           ((float)pBVar31 < *(float *)(*(int *)(local_418 + 0xc) + 0x1c))))))) {
        local_41e = true;
      }
      goto LAB_085ad953;
    }
    if (iVar15 != 3) break;
    if ((local_418 == (Weapon *)0x0) || (pBVar27 = (BaseVector3 *)0x0, local_410 == (Weapon *)0x0))
    goto LAB_085ad7e9;
    cVar13 = (anonymous_namespace)::detectAimingFailure((BotMain *)param_1);
    bVar10 = false;
    if ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) == 0) {
      iVar15 = *(int *)(local_418 + 0xc);
      fVar3 = *(float *)(iVar15 + 0x18);
      uVar41 = (ushort)((float)pBVar31 < fVar3) << 8 |
               (ushort)(NAN((float)pBVar31) || NAN(fVar3)) << 10 |
               (ushort)((float)pBVar31 == fVar3) << 0xe;
      pBVar27 = (BaseVector3 *)(uint)uVar41;
      if ((char)(uVar41 >> 8) == '\0') goto LAB_085ad50b;
    }
    else {
      iVar15 = *(int *)(local_418 + 0xc);
LAB_085ad50b:
      fVar3 = *(float *)(iVar15 + 0x1c);
      uVar41 = (ushort)(fVar3 < (float)pBVar31) << 8 |
               (ushort)(NAN(fVar3) || NAN((float)pBVar31)) << 10 |
               (ushort)(fVar3 == (float)pBVar31) << 0xe;
      pBVar27 = (BaseVector3 *)(uint)uVar41;
      if ((char)(uVar41 >> 8) == '\0') {
        bVar10 = true;
      }
    }
    if (cVar13 != '\0') goto LAB_085ad800;
    if (bVar10) {
      if (local_41d == 0) {
        lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        lVar42 = lVar42 - (longdouble)*(float *)(local_3e4 + 0x18);
        uVar17 = (ref2::Rand & 0xffff) * 0x5e30;
        uVar35 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        uVar35 = ((int)uVar35 >> 0xf) + (uVar17 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
        uVar17 = uVar35 + 0x80000001;
        if ((int)uVar17 < 0) {
          uVar17 = uVar35;
        }
        uVar20 = (uVar17 & 0xffff) * 0x661f;
        uVar35 = ((int)uVar20 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
        uVar35 = ((int)uVar35 >> 0xf) + (uVar20 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
        ref2::Rand = uVar35 + 0x80000001;
        if ((int)ref2::Rand < 0) {
          ref2::Rand = uVar35;
        }
        pBVar25 = (BaseVector3 *)(((int)ref2::Rand >> 7 | 1U) + 1);
        lVar43 = (longdouble)(int)pBVar25 * (longdouble)_DAT_08678f10 * (longdouble)_DAT_086644b0 +
                 (longdouble)_DAT_08679588;
        uVar41 = (ushort)(lVar42 < lVar43) << 8 | (ushort)(NAN(lVar42) || NAN(lVar43)) << 10 |
                 (ushort)(lVar42 == lVar43) << 0xe;
        pBVar27 = (BaseVector3 *)(uint)uVar41;
        if ((char)(uVar41 >> 8) == '\0') goto LAB_085ad7e9;
      }
      if (*(int *)(pBVar1 + 8) == -1) {
LAB_085ad627:
        lVar43 = (longdouble)(**(code **)(*(int *)pBVar37 + 0x14))(pBVar37);
        lVar42 = (longdouble)0;
        uVar41 = (ushort)(lVar42 < lVar43) << 8 | (ushort)(NAN(lVar42) || NAN(lVar43)) << 10;
        pBVar31 = (BaseVector3 *)(uint)(ushort)(uVar41 | (ushort)(lVar42 == lVar43) << 0xe);
        if (uVar41 == 0) {
LAB_085ad645:
          local_41e = true;
        }
        else {
LAB_085ad6bb:
          local_41e = false;
          pBVar31 = (BaseVector3 *)
                    (**(code **)(*(int *)local_418 + 0x28))(local_418,pPVar48,pBVar49,pBVar25);
          if (pBVar31 == (BaseVector3 *)0x0) goto LAB_085ad645;
        }
        if (local_41e != false) {
          pPVar48 = (Pos2 *)(pBVar2 + 4);
          local_ec = (BaseVector3 *)**(undefined4 **)(pBVar2 + 8);
          pBVar25 = pBVar37;
          local_dc = (BaseVector3 *)
                     std::
                     list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                     ::_M_create_node((list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                                       *)(pBVar2 + 8),(FireDecision *)pPVar48);
          *(BaseVector3 **)local_dc = local_ec;
          *(undefined4 *)(local_dc + 4) = *(undefined4 *)(local_ec + 4);
          **(undefined4 **)(local_ec + 4) = local_dc;
          *(BaseVector3 **)(local_ec + 4) = local_dc;
          pBVar31 = local_dc;
          pBVar49 = pBVar37;
        }
      }
      else {
        pPVar48 = (Pos2 *)local_418;
        pBVar25 = pBVar27;
        iVar15 = AIPlayer::getNumShotsFired(this_01,local_418);
        pBVar31 = (BaseVector3 *)(iVar15 - *(int *)(pBVar2 + 0x3c));
        local_41e = false;
        if ((*(int *)(pBVar1 + 8) <= (int)pBVar31) ||
           (pBVar31 = (BaseVector3 *)
                      (**(code **)(*(int *)local_418 + 0x28))(local_418,pPVar48,pBVar27,pBVar25),
           pBVar49 = pBVar27, pBVar31 == (BaseVector3 *)0x0)) {
          local_41e = true;
          pBVar49 = pBVar27;
        }
        if (local_41e != false) {
          local_ec = (BaseVector3 *)**(undefined4 **)(pBVar2 + 8);
          local_dc = (BaseVector3 *)
                     std::
                     __simple_alloc<std::_List_node<dice::bf::ai::BBPFireInfantery::Data::FireDecision>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
          if (local_dc != (BaseVector3 *)0xfffffff8) {
            *(undefined4 *)(local_dc + 8) = *(undefined4 *)(pBVar2 + 4);
          }
          *(BaseVector3 **)local_dc = local_ec;
          *(undefined4 *)(local_dc + 4) = *(undefined4 *)(local_ec + 4);
          **(undefined4 **)(local_ec + 4) = local_dc;
          *(BaseVector3 **)(local_ec + 4) = local_dc;
          pBVar31 = local_ec;
        }
      }
    }
    else {
LAB_085ad7e9:
      local_41e = true;
      pBVar31 = pBVar27;
    }
LAB_085ad597:
    pBVar39 = (BaseVector3 *)(CONCAT31((int3)((uint)pBVar31 >> 8),local_41e) ^ 1);
    break;
  case 2:
    if (local_414 == (Weapon *)0x0) goto LAB_085ada48;
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 0) goto LAB_085ada3a;
    if ((iVar15 == 1) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      if (local_418 == (Weapon *)0x0) {
LAB_085ad9bc:
        local_41e = true;
      }
      else {
        if (pBVar1[0x14] == (BaseVector3)0x0) {
          if (pBVar1[0x17] == (BaseVector3)0x0) break;
          local_ec = (BaseVector3 *)((float)local_14c - *(float *)(pBVar2 + 0x24));
          local_e8 = local_148 - *(float *)(pBVar2 + 0x28);
          local_dc = local_ec;
          local_e4 = (BaseVector3 *)((float)local_144 - *(float *)(pBVar2 + 0x2c));
          local_d8 = local_e8;
          local_d4 = local_e4;
          if (_DAT_0866d614 <
              SQRT((float)local_e4 * (float)local_e4 +
                   (float)local_ec * (float)local_ec + local_e8 * local_e8)) goto LAB_085ad967;
          if (fVar3 < *(float *)(pBVar1 + 0x34)) goto LAB_085ad9a9;
          iVar15 = *(int *)(local_418 + 0xc);
        }
        else {
LAB_085ad97e:
          iVar15 = *(int *)(local_418 + 0xc);
        }
        local_41e = false;
        if (*(float *)(iVar15 + 0x18) < (float)pBVar31) {
          fVar3 = *(float *)(iVar15 + 0x1c);
          bVar33 = fVar3 < (float)pBVar31 |
                   (byte)((ushort)((ushort)(NAN(fVar3) || NAN((float)pBVar31)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar3 == (float)pBVar31) << 0xe) >> 8);
LAB_085ad9a4:
          local_41e = false;
          if (bVar33 == 0) goto LAB_085ad9a9;
        }
      }
    }
    else if (iVar15 == 3) {
      if ((local_418 == (Weapon *)0x0) ||
         (pBVar27 = (BaseVector3 *)local_414, local_414 == (Weapon *)0x0)) goto LAB_085ad7e9;
      cVar13 = (anonymous_namespace)::detectAimingFailure((BotMain *)param_1);
      bVar10 = false;
      pBVar27 = (BaseVector3 *)(*(uint *)(local_3b4 + 0x10) >> 2 & 1);
      if ((char)pBVar27 == '\0') {
        fVar3 = *(float *)(*(int *)(local_418 + 0xc) + 0x18);
        uVar41 = (ushort)((float)pBVar31 < fVar3) << 8 |
                 (ushort)(NAN((float)pBVar31) || NAN(fVar3)) << 10 |
                 (ushort)((float)pBVar31 == fVar3) << 0xe;
        pBVar27 = (BaseVector3 *)(uint)uVar41;
        if ((char)(uVar41 >> 8) == '\0') {
          fVar3 = *(float *)(*(int *)(local_418 + 0xc) + 0x1c);
          uVar41 = (ushort)(fVar3 < (float)pBVar31) << 8 |
                   (ushort)(NAN(fVar3) || NAN((float)pBVar31)) << 10 |
                   (ushort)(fVar3 == (float)pBVar31) << 0xe;
          pBVar27 = (BaseVector3 *)(uint)uVar41;
          if ((char)(uVar41 >> 8) == '\0') goto LAB_085adafb;
        }
      }
      else {
LAB_085adafb:
        bVar10 = true;
      }
      if (cVar13 != '\0') goto LAB_085ad800;
      local_41e = true;
      pBVar31 = pBVar27;
      if (!bVar10) goto LAB_085ad597;
      if (*(int *)(pBVar1 + 8) == -1) goto LAB_085ad627;
      pPVar48 = (Pos2 *)local_418;
      pBVar25 = pBVar27;
      iVar15 = AIPlayer::getNumShotsFired(this_01,local_418);
      pBVar31 = (BaseVector3 *)(iVar15 - *(int *)(pBVar2 + 0x3c));
      pBVar49 = pBVar27;
      if ((int)pBVar31 < *(int *)(pBVar1 + 8)) goto LAB_085ad6bb;
      goto LAB_085ad645;
    }
    break;
  case 3:
    if (local_414 == (Weapon *)0x0) goto LAB_085ada48;
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 0) goto LAB_085ada3a;
    if ((iVar15 == 1) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      local_41e = true;
      if (local_418 != (Weapon *)0x0) {
        uVar35 = *(uint *)(pBVar2 + 0x40) & 0xffff;
        if ((uVar35 == 0) ||
           (iVar15 = *informationManager + uVar35 * 8,
           (uint)*(ushort *)(iVar15 + -2) != *(uint *)(pBVar2 + 0x40) >> 0x10)) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = *(int **)(iVar15 + -8);
        }
        iVar15 = 0;
        if ((piVar16 != (int *)0x0) && (piVar16 != (int *)0xffffffdc)) {
          iVar15 = piVar16[10];
        }
        pPVar48 = *(Pos2 **)(pBVar2 + 0x44);
        piVar6 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
        pBVar49 = pBVar2;
        pBVar25 = pBVar2;
        pAVar32 = (AIObjectCover *)(**(code **)(*piVar6 + 0x98))(piVar6,0,pBVar2,pBVar2);
        pfVar30 = (float *)AIObjectCover::getPortalCenter(pAVar32,(uint)pPVar48);
        local_bc = (_List_node *)*pfVar30;
        local_b8 = pfVar30[1];
        local_b4 = (BaseVector3 *)pfVar30[2];
        local_cc = (BaseVector3 *)0x0;
        local_c8 = 0.0;
        local_c4 = (BaseVector3 *)0x0;
        pfVar30 = (float *)(**(code **)(*piVar16 + 0x28))(piVar16);
        local_cc = (BaseVector3 *)
                   (pfVar30[8] * (float)local_b4 +
                    *pfVar30 * (float)local_bc + pfVar30[4] * local_b8 + pfVar30[0xc]);
        local_c8 = pfVar30[1] * (float)local_bc + pfVar30[5] * local_b8 +
                   pfVar30[9] * (float)local_b4 + pfVar30[0xd];
        local_c4 = (BaseVector3 *)
                   (pfVar30[2] * (float)local_bc + local_b8 * pfVar30[6] +
                    (float)local_b4 * pfVar30[10] + pfVar30[0xe]);
        local_10c = (BaseVector3 *)((float)local_cc - *pfVar19);
        local_108 = local_c8 - pfVar19[1];
        local_104 = (BaseVector3 *)((float)local_c4 - pfVar19[2]);
        local_ec = local_10c;
        local_e8 = local_108;
        local_e4 = local_104;
        local_dc = local_10c;
        local_d8 = local_108;
        local_d4 = local_104;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_dc);
        local_10c = (BaseVector3 *)((float)local_cc - *(float *)(pBVar1 + 0x18));
        local_108 = local_c8 - *(float *)(pBVar1 + 0x1c);
        local_ec = local_10c;
        local_104 = (BaseVector3 *)((float)local_c4 - *(float *)(pBVar1 + 0x20));
        local_e8 = local_108;
        local_e4 = local_104;
        fVar4 = SQRT((float)local_104 * (float)local_104 +
                     (float)local_10c * (float)local_10c + local_108 * local_108);
        local_41e = false;
        if (*(float *)(pBVar1 + 0x34) <= fVar3) {
          if ((*(float *)(pBVar2 + 0x20) * (float)local_d4 +
               *(float *)(pBVar2 + 0x1c) * local_d8 + *(float *)(pBVar2 + 0x18) * (float)local_dc <=
               (float)_DAT_086b7000) ||
             ((float)pBVar31 <= *(float *)(*(int *)(local_418 + 0xc) + 0x18))) break;
          bVar33 = fVar4 < (float)pBVar31 |
                   (byte)((ushort)((ushort)(NAN(fVar4) || NAN((float)pBVar31)) << 10) >> 8) |
                   (byte)((ushort)((ushort)(fVar4 == (float)pBVar31) << 0xe) >> 8);
          goto LAB_085ad9a4;
        }
LAB_085ad9a9:
        local_41e = true;
      }
    }
    else if (iVar15 == 3) {
      if ((local_418 == (Weapon *)0x0) ||
         (pBVar27 = (BaseVector3 *)local_414, local_414 == (Weapon *)0x0)) goto LAB_085ad7e9;
      pBVar27 = (BaseVector3 *)(anonymous_namespace)::detectAimingFailure((BotMain *)param_1);
      if ((char)pBVar27 == '\0') {
        if (*(int *)(pBVar1 + 8) == -1) {
LAB_085addb9:
          lVar43 = (longdouble)(**(code **)(*(int *)pBVar37 + 0x14))(pBVar37);
          lVar42 = (longdouble)0;
          uVar41 = (ushort)(lVar42 < lVar43) << 8 | (ushort)(NAN(lVar42) || NAN(lVar43)) << 10;
          pBVar31 = (BaseVector3 *)(uint)(ushort)(uVar41 | (ushort)(lVar42 == lVar43) << 0xe);
          pBVar37 = pBVar49;
          if (uVar41 != 0) goto LAB_085add9a;
        }
        else {
          pPVar48 = (Pos2 *)local_418;
          pBVar25 = pBVar37;
          iVar15 = AIPlayer::getNumShotsFired(this_01,local_418);
          pBVar31 = (BaseVector3 *)(iVar15 - *(int *)(pBVar2 + 0x3c));
          pBVar49 = pBVar37;
          if ((int)pBVar31 < *(int *)(pBVar1 + 8)) {
LAB_085add9a:
            iVar15 = *(int *)local_418;
            pBVar37 = pBVar49;
            goto LAB_085adda6;
          }
        }
        goto LAB_085add24;
      }
LAB_085ad800:
      pPVar48 = (Pos2 *)local_3d8;
      pBVar25 = pBVar27;
      pfVar30 = (float *)BBFire::getBBPFeedback(uVar35);
      pBVar31 = (BaseVector3 *)
                (**(code **)(*IAITimer::instance + 8))(IAITimer::instance,pPVar48,pBVar27,pBVar25);
      *pfVar30 = (float)extraout_ST0;
      local_41e = true;
      pBVar49 = pBVar27;
      goto LAB_085ad597;
    }
    break;
  case 4:
    if (local_414 == (Weapon *)0x0) goto LAB_085ada48;
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 0) goto LAB_085ada3a;
    if ((iVar15 == 1) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      fVar4 = *(float *)(pBVar1 + 0x34);
      bVar33 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8);
LAB_085ada29:
      local_41e = bVar33 == 0;
    }
    else if (iVar15 == 3) {
      if (local_418 == (Weapon *)0x0) goto LAB_085ad7e9;
      pBVar27 = (BaseVector3 *)(anonymous_namespace)::detectAimingFailure((BotMain *)param_1);
      if ((char)pBVar27 != '\0') goto LAB_085ad800;
      if (*(int *)(pBVar1 + 8) == -1) goto LAB_085addb9;
      pBVar25 = (BaseVector3 *)0x1;
      pBVar37 = (BaseVector3 *)0x1;
      pPVar48 = (Pos2 *)local_418;
      iVar15 = AIPlayer::getNumShotsFired(this_01,local_418);
      pBVar31 = (BaseVector3 *)(iVar15 - *(int *)(pBVar2 + 0x3c));
      if (*(int *)(pBVar1 + 8) <= (int)pBVar31) goto LAB_085add24;
      iVar15 = *(int *)local_418;
LAB_085adda6:
      local_41e = false;
      pBVar31 = (BaseVector3 *)(**(code **)(iVar15 + 0x28))(local_418,pPVar48,pBVar37,pBVar25);
      if (pBVar31 == (BaseVector3 *)0x0) {
LAB_085add24:
        local_41e = true;
      }
      goto LAB_085add2b;
    }
    break;
  case 5:
    if ((*(int *)(pBVar2 + 0xc) != 0) || ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
      if (*(int *)(pBVar2 + 0xc) != 1) break;
      if (local_41d != 0) goto LAB_085ae20c;
      fVar4 = *(float *)(pBVar1 + 0x34) + *(float *)(pBVar1 + 0x34);
LAB_085ae1f9:
      uVar41 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
               (ushort)(fVar4 == fVar3) << 0xe;
      pBVar31 = (BaseVector3 *)(uint)uVar41;
      local_41e = (char)(uVar41 >> 8) == '\0';
      pBVar37 = pBVar49;
LAB_085add2b:
      pBVar49 = pBVar37;
      if (local_41e != false) {
        pPVar48 = (Pos2 *)(pBVar2 + 4);
        pBVar49 = (BaseVector3 *)**(int **)(pBVar2 + 8);
        pBVar25 = pBVar49;
        local_cc = pBVar49;
        pBVar31 = (BaseVector3 *)
                  std::
                  list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                  ::_M_create_node((list<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
                                    *)(pBVar2 + 8),(FireDecision *)pPVar48);
        *(BaseVector3 **)pBVar31 = local_cc;
        *(undefined4 *)(pBVar31 + 4) = *(undefined4 *)(local_cc + 4);
        **(undefined4 **)(local_cc + 4) = pBVar31;
        *(BaseVector3 **)(local_cc + 4) = pBVar31;
      }
      goto LAB_085ad597;
    }
LAB_085ada3a:
    local_41e = false;
LAB_085ad953:
    pBVar39 = (BaseVector3 *)0x1;
    break;
  case 6:
    if ((*(int *)(pBVar2 + 0xc) == 0) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) == 0))
    goto LAB_085ada3a;
    if (*(int *)(pBVar2 + 0xc) == 1) {
LAB_085ae20c:
      fVar4 = *(float *)(pBVar1 + 0x34);
      goto LAB_085ae1f9;
    }
    break;
  case 7:
    if ((*(int *)(pBVar2 + 0xc) == 0) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) == 0))
    goto LAB_085ada3a;
    if (*(int *)(pBVar2 + 0xc) == 1) {
      fVar4 = *(float *)(pBVar1 + 0x34);
      goto LAB_085ae1f9;
    }
  }
  if ((char)pBVar39 == '\0') {
    *(undefined4 *)(pBVar2 + 4) = 0;
    *(undefined4 *)(pBVar2 + 0xc) = 0;
  }
  while( true ) {
    uVar35 = 0;
    for (local_368 = (undefined4 *)**(undefined4 **)(pBVar2 + 8);
        local_368 != *(undefined4 **)(pBVar2 + 8); local_368 = (undefined4 *)*local_368) {
      uVar35 = uVar35 + 1;
    }
    if (uVar35 < 9) break;
    local_dc = *(BaseVector3 **)(*(int *)(pBVar2 + 8) + 4);
    pBVar37 = *(BaseVector3 **)local_dc;
    puVar21 = *(undefined4 **)(local_dc + 4);
    *(undefined4 **)(pBVar37 + 4) = puVar21;
    *puVar21 = pBVar37;
    pPVar48 = (Pos2 *)0x1;
    pBVar49 = pBVar39;
    pBVar25 = pBVar39;
    local_bc = (_List_node *)local_dc;
    std::
    __simple_alloc<std::_List_node<dice::bf::ai::BBPFireInfantery::Data::FireDecision>,std::__default_alloc_template<true,0>>
    ::deallocate((_List_node *)local_dc,1);
    local_cc = pBVar37;
  }
  iVar15 = 0;
  do {
    aiStack_ac[iVar15] = 0;
    iVar15 = iVar15 + 1;
  } while (iVar15 < 8);
  local_bc = (_List_node *)**(undefined4 **)(pBVar2 + 8);
  local_cc = *(BaseVector3 **)(pBVar2 + 8);
  if ((BaseVector3 *)**(undefined4 **)(pBVar2 + 8) != *(BaseVector3 **)(pBVar2 + 8)) {
    do {
      aiStack_ac[*(int *)(local_bc + 8)] = aiStack_ac[*(int *)(local_bc + 8)] + 1;
      local_bc = *(_List_node **)local_bc;
      local_cc = *(BaseVector3 **)(pBVar2 + 8);
    } while (local_bc != (_List_node *)*(BaseVector3 **)(pBVar2 + 8));
  }
  local_424 = (BaseVector3 *)0x0;
  bVar10 = false;
  local_8c[0] = 1;
  local_6c = 0x3f800000;
  local_8c[1] = 2;
  local_68 = 0x3f800000;
  local_8c[2] = 3;
  local_64 = 0x3f800000;
  local_8c[3] = 4;
  if ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) == 0) {
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
  }
  else {
    local_60 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
  }
  local_8c[6] = 5;
  local_8c[5] = 6;
  local_8c[4] = 7;
  lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  lVar42 = lVar42 - (longdouble)*(float *)(pBVar2 + 0x10);
  lVar43 = (longdouble)*(float *)(pBVar2 + 0x14);
  iVar15 = *(int *)(pBVar2 + 4);
  bVar9 = false;
  if (((iVar15 == 5) || (iVar15 == 7)) || (iVar15 == 6)) {
    bVar9 = true;
  }
  bVar11 = false;
  if ((bVar9) && ((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0)) {
    bVar11 = true;
  }
  bVar40 = iVar15 == 0;
  aiStack_ac[4] = aiStack_ac[3] + aiStack_ac[2] + aiStack_ac[4];
  bVar9 = false;
  if ((0 < aiStack_ac[4]) &&
     (((local_bc = (_List_node *)**(undefined4 **)(pBVar2 + 8),
       *(int *)((BaseVector3 *)**(undefined4 **)(pBVar2 + 8) + 8) == 2 ||
       (local_bc = (_List_node *)**(undefined4 **)(pBVar2 + 8),
       *(int *)((BaseVector3 *)**(undefined4 **)(pBVar2 + 8) + 8) == 3)) ||
      (local_bc = (_List_node *)**(undefined4 **)(pBVar2 + 8),
      *(int *)((BaseVector3 *)**(undefined4 **)(pBVar2 + 8) + 8) == 4)))) {
    bVar9 = true;
  }
  bVar12 = false;
  if ((aiStack_ac[4] < 2) && (!bVar9)) {
    bVar12 = true;
  }
  iVar18 = 0;
  do {
    if (bVar10) goto LAB_085ab77a;
    pBVar37 = (BaseVector3 *)local_8c[iVar18];
    bVar9 = false;
    if (pBVar37 == (BaseVector3 *)0x0) break;
    switch(pBVar37) {
    case (BaseVector3 *)0x1:
      if ((local_410 != (Weapon *)0x0) && (iVar15 != 1)) {
        local_43c = 1.0;
        if (0 < aiStack_ac[1]) {
          local_43c = 1.0 / ((float)aiStack_ac[1] * _DAT_08665fa0);
        }
        if (bVar11) {
          local_43c = local_43c / _DAT_08679588;
        }
        if ((iVar15 - 2U < 3) && (*(int *)(pBVar2 + 0xc) == 3)) {
          local_43c = 0.0;
        }
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + 0.0;
LAB_085ab73c:
        if (local_43c <= fVar3) goto LAB_085ace70;
LAB_085ab74f:
        local_424 = pBVar37;
        bVar10 = true;
      }
      break;
    case (BaseVector3 *)0x2:
      if ((((local_414 != (Weapon *)0x0) && (lVar43 <= lVar42)) && ((bVar11 || (bVar40)))) &&
         ((bVar12 || (local_410 == (Weapon *)0x0)))) {
        bVar10 = false;
        if (local_3e9 == false) {
          puVar21 = (undefined4 *)(**(code **)(*(int *)local_414 + 0x3c))(local_414);
          local_bc = (_List_node *)*puVar21;
          local_b8 = (float)puVar21[1];
          local_b4 = (BaseVector3 *)puVar21[2];
          cVar13 = (**(code **)(*IAIEnvironment::instance + 0x58))
                             (IAIEnvironment::instance,local_414,&local_bc,&local_fc,&local_13c);
          if (cVar13 != '\0') {
            pBVar37 = (BaseVector3 *)local_8c[iVar18];
            goto LAB_085aced3;
          }
          pBVar37 = (BaseVector3 *)local_8c[iVar18];
        }
        else {
LAB_085aced3:
          bVar10 = true;
        }
        local_430 = _DAT_086648e8;
        if (!bVar10) {
          local_430 = _DAT_08674ba8;
        }
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        if ((float)(int)pBVar25 * _DAT_08678f10 + _DAT_086b4068 < local_430) goto LAB_085ab74f;
LAB_085ace70:
        bVar10 = false;
      }
      break;
    case (BaseVector3 *)0x3:
      if (((((local_414 != (Weapon *)0x0) && (lVar43 <= lVar42)) && (local_3f8 != (IPICover *)0x0))
          && ((bVar11 || (bVar40)))) && ((bVar12 || (local_410 == (Weapon *)0x0)))) {
        pPVar48 = (Pos2 *)0x0;
        pAVar32 = (AIObjectCover *)
                  (**(code **)(**(int **)(*(int *)(local_3f8 + 4) + 0x20) + 0x98))
                            (*(int **)(*(int *)(local_3f8 + 4) + 0x20),0,local_3f8,local_3f8);
        pBVar49 = (BaseVector3 *)AIObjectCover::getPortalCount(pAVar32);
        lVar44 = (longdouble)pBVar49;
        lVar7 = (longdouble)1;
        local_43c = (float)((longdouble)(float)lVar7 - lVar7 / ((lVar44 + lVar44) * lVar44 + lVar7))
        ;
        pBVar37 = (BaseVector3 *)local_8c[iVar18];
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + _DAT_086b4068;
        goto LAB_085ab73c;
      }
      break;
    case (BaseVector3 *)0x4:
      if (((local_414 != (Weapon *)0x0) && (lVar43 <= lVar42)) &&
         (((bVar11 || (bVar40)) && ((bVar12 || (local_410 == (Weapon *)0x0)))))) {
        local_bc = *(_List_node **)(local_3e4 + 0x1c);
        local_b8 = *(float *)(local_3e4 + 0x20);
        local_b4 = *(BaseVector3 **)(local_3e4 + 0x24);
        bVar9 = false;
        pBVar49 = (BaseVector3 *)&local_11c;
        pPVar48 = (Pos2 *)0x40a00000;
        ref2::operator*((ref2 *)&local_cc,5.0,pBVar49);
        local_bc = (_List_node *)((float)local_bc - (float)local_cc);
        local_b8 = local_b8 - local_c8;
        local_b4 = (BaseVector3 *)((float)local_b4 - (float)local_c4);
        if (local_3e9 == false) {
          puVar21 = (undefined4 *)
                    (**(code **)(*(int *)local_414 + 0x3c))(local_414,pPVar48,pBVar49,pBVar37);
          local_cc = (BaseVector3 *)*puVar21;
          local_c8 = (float)puVar21[1];
          local_c4 = (BaseVector3 *)puVar21[2];
          cVar13 = (**(code **)(*IAIEnvironment::instance + 0x58))
                             (IAIEnvironment::instance,local_414,(ref2 *)&local_cc,&local_bc,
                              &local_13c);
          if (cVar13 != '\0') goto LAB_085ad178;
        }
        else {
LAB_085ad178:
          bVar9 = true;
        }
        pBVar25 = pBVar37;
        if (bVar9) {
          pBVar37 = (BaseVector3 *)local_8c[iVar18];
          if (local_424 == (BaseVector3 *)0x0) {
            local_424 = pBVar37;
          }
          iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
          pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
          fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + _DAT_086b4068;
          local_43c = _DAT_086648e8;
          goto LAB_085ab73c;
        }
      }
      break;
    case (BaseVector3 *)0x5:
      if ((((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0) && (local_41d == 0)) &&
         ((bVar40 && (1.0 < fVar8)))) {
        local_438 = _DAT_0867460c;
        if (0.0 < (float)aiStack_ac[5]) {
          local_438 = _DAT_0867460c / (float)aiStack_ac[5];
        }
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + 0.0;
        local_43c = local_438;
        goto LAB_085ab73c;
      }
      break;
    case (BaseVector3 *)0x6:
      if ((((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0) && (local_3f8 != (IPICover *)0x0)) &&
         (bVar40)) {
        local_43c = _DAT_08679270;
        if (0 < aiStack_ac[6]) {
          local_43c = _DAT_08679270 / (float)aiStack_ac[6];
        }
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + _DAT_086b4068;
        goto LAB_085ab73c;
      }
      break;
    case (BaseVector3 *)0x7:
      if ((((*(uint *)(local_3b4 + 0x10) >> 2 & 1) != 0) && (local_3d0 != (IPICover *)0x0)) &&
         (bVar40)) {
        pPVar48 = (Pos2 *)0x0;
        pBVar49 = (BaseVector3 *)local_3d0;
        iVar29 = (**(code **)(**(int **)(*(int *)(local_3d0 + 4) + 0x20) + 0x98))
                           (*(int **)(*(int *)(local_3d0 + 4) + 0x20),0,local_3d0,local_3d0);
        fVar3 = *(float *)(*(int *)(iVar29 + 8) + 8);
        local_43c = 1.0 - 1.0 / (fVar3 * fVar3 + 1.0);
        if (0 < aiStack_ac[6]) {
          local_43c = local_43c / (float)aiStack_ac[7];
        }
        pBVar37 = (BaseVector3 *)local_8c[iVar18];
        if (local_424 == (BaseVector3 *)0x0) {
          local_424 = pBVar37;
        }
        iVar29 = ref2::Random::getRaw((Random *)&ref2::Rand);
        pBVar25 = (BaseVector3 *)((iVar29 >> 7 | 1U) + 1);
        fVar3 = (float)(int)pBVar25 * _DAT_08678f10 + _DAT_086b4068;
        goto LAB_085ab73c;
      }
    }
    iVar18 = iVar18 + 1;
    bVar9 = bVar10;
  } while (iVar18 < 7);
  if ((bVar9) || (*(int *)(pBVar2 + 4) == 0)) {
LAB_085ab77a:
    *(BaseVector3 **)(pBVar2 + 4) = local_424;
    *(undefined4 *)(pBVar2 + 0xc) = 0;
    local_41e = true;
  }
  lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)pBVar2 = (float)lVar42;
  pBVar31 = pBVar1;
  pBVar37 = (BaseVector3 *)local_24c;
  for (iVar15 = 0xe; iVar15 != 0; iVar15 = iVar15 + -1) {
    *(undefined4 *)pBVar37 = *(undefined4 *)pBVar31;
    pBVar31 = pBVar31 + 4;
    pBVar37 = pBVar37 + 4;
  }
  local_24c[0] = local_3d8;
  local_230 = pfVar19[1];
  local_234 = *pfVar19;
  local_22c = pfVar19[2];
  switch(*(undefined4 *)(pBVar2 + 4)) {
  case 0:
    local_235 = 0;
    local_227 = 0;
    local_24c[1] = (BaseVector3 *)0xffffffff;
  default:
switchD_085ab7fe_default:
    if (local_41e != false) {
      iVar15 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar48,pBVar49,pBVar25);
      if (iVar15 != 0) {
        piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 8))(piVar16);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,param_1,param_1);
      }
      std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_13c,(int)local_134 - (int)local_13c >> 2);
      return 0;
    }
    break;
  case 1:
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 1) {
LAB_085ac063:
      if (local_41e != false) {
        if (**(char **)(local_410 + 0xc) == '\0') {
          uVar17 = (ref2::Rand & 0xffff) * 0x5e30;
          uVar35 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
          uVar35 = ((int)uVar35 >> 0xf) + (uVar17 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
          uVar17 = uVar35 + 0x80000001;
          if ((int)uVar17 < 0) {
            uVar17 = uVar35;
          }
          uVar20 = (uVar17 & 0xffff) * 0x661f;
          uVar35 = ((int)uVar20 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
          uVar35 = ((int)uVar35 >> 0xf) + (uVar20 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
          ref2::Rand = uVar35 + 0x80000001;
          if ((int)ref2::Rand < 0) {
            ref2::Rand = uVar35;
          }
          fVar8 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * _DAT_08674bc8 +
                  _DAT_08674bc4;
        }
        else {
          iVar15 = *(int *)(*(char **)(local_410 + 0xc) + 0x10);
          fVar3 = (float)iVar15;
          fVar8 = _DAT_0866d614;
          if ((1.0 <= fVar3) && (fVar3 < _DAT_0866d614)) {
            fVar8 = (float)iVar15;
          }
          uVar17 = (ref2::Rand & 0xffff) * 0x5e30;
          uVar35 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
          uVar35 = ((int)uVar35 >> 0xf) + (uVar17 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
          uVar17 = uVar35 + 0x80000001;
          if ((int)uVar17 < 0) {
            uVar17 = uVar35;
          }
          uVar20 = (uVar17 & 0xffff) * 0x661f;
          uVar35 = ((int)uVar20 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
          uVar35 = ((int)uVar35 >> 0xf) + (uVar20 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
          ref2::Rand = uVar35 + 0x80000001;
          if ((int)ref2::Rand < 0) {
            ref2::Rand = uVar35;
          }
          fVar8 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * (fVar8 - 1.0) +
                  1.0;
        }
        local_236 = local_3d1;
        local_238 = local_3c8 != (IPIMobile *)0x0;
        local_b8 = local_f8;
        local_bc = (_List_node *)local_fc;
        pBVar25 = (BaseVector3 *)(uint)local_3e9;
        local_b4 = local_f4;
        local_244 = (int)ROUND(fVar8);
        local_235 = 0;
        local_226 = '\0';
        local_237 = (BaseVector3)0x0;
        local_227 = 1;
        pBVar49 = local_f4;
        local_24c[1] = pBVar24;
        (anonymous_namespace)::getFiringPose
                  (local_240,local_23c,local_3b4,local_3dc,local_fc,local_f8,local_f4,pBVar25);
        *(undefined4 *)(pBVar2 + 0xc) = 3;
        *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
        *(float *)(pBVar2 + 0x28) = local_148;
        *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
        pPVar48 = (Pos2 *)local_410;
        uVar47 = AIPlayer::getNumShotsFired(this_01,local_410);
        *(undefined4 *)(pBVar2 + 0x3c) = uVar47;
        lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        *(float *)(pBVar2 + 0x48) = (float)lVar42;
        local_41e = false;
        pBVar37 = (BaseVector3 *)local_410;
LAB_085abd59:
        if (local_41e != false) {
          *(undefined4 *)(pBVar2 + 0xc) = 0;
          goto LAB_085abd73;
        }
      }
      local_237 = (BaseVector3)0x0;
    }
    else {
      if (iVar15 < 2) {
        if (iVar15 != 0) goto switchD_085ab7fe_default;
        local_41e = true;
        if (local_3c8 != (IPIMobile *)0x0) {
          local_236 = local_3d1;
          local_244 = 0;
          local_226 = '\0';
          local_227 = 1;
          local_238 = true;
          local_235 = 0;
          local_228 = 1;
          *(undefined4 *)(pBVar2 + 0xc) = 1;
          *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
          *(float *)(pBVar2 + 0x28) = local_148;
          *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
          local_24c[1] = pBVar24;
        }
        goto LAB_085ac063;
      }
      if (iVar15 != 2) {
        if (iVar15 != 3) goto switchD_085ab7fe_default;
        goto LAB_085abd59;
      }
    }
LAB_085abd73:
    fVar8 = *(float *)(*(int *)(local_410 + 0xc) + 0x18) + 1.0;
    if (local_3c8 != (IPIMobile *)0x0) {
      local_bc = (_List_node *)((float)local_14c - *pfVar19);
      local_b8 = local_148 - pfVar19[1];
      local_b4 = (BaseVector3 *)((float)local_144 - pfVar19[2]);
      local_cc = (BaseVector3 *)local_bc;
      local_c8 = local_b8;
      local_c4 = local_b4;
      if ((float)local_b4 * (float)local_b4 +
          (float)local_bc * (float)local_bc + local_b8 * local_b8 < fVar8 * fVar8) {
        pBVar31 = (BaseVector3 *)
                  (*(float *)(*(int *)(local_410 + 0xc) + 0x18) +
                   *(float *)(*(int *)(local_410 + 0xc) + 0x18) + _DAT_08679588);
        if (*(int *)(pBVar2 + 0xc) == 2) {
          local_dc = (BaseVector3 *)((float)local_14c - *(float *)(pBVar1 + 0x28));
          local_d8 = local_148 - *(float *)(pBVar1 + 0x2c);
          local_d4 = (BaseVector3 *)((float)local_144 - *(float *)(pBVar1 + 0x30));
          local_cc = local_dc;
          local_c8 = local_d8;
          local_c4 = local_d4;
          if ((float)local_dc * (float)local_dc + local_d8 * local_d8 +
              (float)local_d4 * (float)local_d4 <= (float)pBVar31 * _DAT_0866ebcc)
          goto LAB_085abe34;
          *(undefined4 *)(pBVar2 + 0x30) = *(undefined4 *)(pBVar1 + 0x18);
          *(undefined4 *)(pBVar2 + 0x34) = *(undefined4 *)(pBVar1 + 0x1c);
          *(undefined4 *)(pBVar2 + 0x38) = *(undefined4 *)(pBVar1 + 0x20);
          local_234 = *(float *)(pBVar1 + 0x18);
          local_230 = *(float *)(pBVar1 + 0x1c);
          local_22c = *(float *)(pBVar1 + 0x20);
          local_cc = local_dc;
          local_c8 = local_d8;
          local_c4 = local_d4;
        }
        else {
LAB_085abe34:
          pBVar49 = (BaseVector3 *)local_3c8;
          pBVar25 = (BaseVector3 *)local_3c8;
          iVar15 = (**(code **)(**(int **)(*(int *)(local_3c8 + 4) + 0x20) + 0x98))
                             (*(int **)(*(int *)(local_3c8 + 4) + 0x20),2,local_3c8,local_3c8);
          local_dc = local_14c;
          local_d8 = local_148;
          local_d4 = local_144;
          calculateAwayPosition
                    (this,(Pos3 *)pfVar19,(Pos3 *)&local_dc,*(int *)(*(int *)(iVar15 + 0x14) + 4),
                     (Vec3 *)&local_234,(float)pBVar31);
          *(float *)(pBVar2 + 0x30) = local_234;
          *(float *)(pBVar2 + 0x34) = local_230;
          *(float *)(pBVar2 + 0x38) = local_22c;
          local_237 = (BaseVector3)0x1;
          *(undefined4 *)(pBVar2 + 0xc) = 2;
          pPVar48 = (Pos2 *)pBVar31;
        }
        local_226 = '\x01';
        local_41e = false;
        goto switchD_085ab7fe_default;
      }
    }
    if (*(int *)(pBVar2 + 0xc) == 2) {
      *(undefined4 *)(pBVar2 + 0xc) = 0;
      local_237 = (BaseVector3)0x0;
LAB_085abfba:
      local_41e = true;
    }
    goto switchD_085ab7fe_default;
  case 2:
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 != 1) {
      if (iVar15 < 2) {
        if (iVar15 == 0) {
          local_41e = true;
          if (local_3c8 != (IPIMobile *)0x0) {
            local_244 = 0;
            local_226 = '\0';
            local_227 = 0;
            local_228 = 1;
            local_236 = local_3d1;
            *(undefined4 *)(pBVar2 + 0xc) = 1;
            *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
            *(float *)(pBVar2 + 0x28) = local_148;
            *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
            local_24c[1] = pBVar26;
          }
          goto LAB_085ac4a3;
        }
      }
      else {
LAB_085ac3fd:
        if (iVar15 == 3) goto LAB_085ac406;
      }
      goto switchD_085ab7fe_default;
    }
LAB_085ac4a3:
    if (local_41e != false) {
      local_238 = local_3c8 != (IPIMobile *)0x0;
      local_236 = local_3d1;
      local_235 = 0;
      local_226 = '\0';
      goto LAB_085ac4ef;
    }
    break;
  case 3:
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 == 1) goto LAB_085ac7bb;
    if (1 < iVar15) goto LAB_085ac3fd;
    if (iVar15 != 0) goto switchD_085ab7fe_default;
    local_41e = true;
    *(uint *)(pBVar2 + 0x40) = local_3f0;
    pPVar48 = (Pos2 *)local_3f4;
    pBVar49 = (BaseVector3 *)local_3f8;
    pBVar25 = pBVar37;
    uVar47 = (anonymous_namespace)::getAttackPortal
                       (local_3b4,local_414,(Information *)0x0,(IPICover *)0x0,local_3dc,local_3f4,
                        local_3f8);
    *(undefined4 *)(pBVar2 + 0x44) = uVar47;
    if (local_3c8 != (IPIMobile *)0x0) {
      local_244 = 0;
      local_226 = '\0';
      local_235 = 1;
      local_238 = false;
      local_236 = (BaseVector3)0x0;
      local_227 = 0;
      local_24c[1] = pBVar26;
      cVar13 = (anonymous_namespace)::getPortalFiringPosition
                         ((Vec3 *)&local_234,(Vec3 *)(pBVar2 + 0x18),local_3b4,local_3c8,local_414,
                          local_3dc,local_3f4,local_3f8,*(int *)(pBVar2 + 0x44));
      local_228 = 0;
      pBVar37 = (BaseVector3 *)local_414;
      if (cVar13 == '\0') goto LAB_085ac962;
      *(undefined4 *)(pBVar2 + 0xc) = 1;
      *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
      *(float *)(pBVar2 + 0x28) = local_148;
      *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
      local_41e = (bool)(local_235 ^ 1);
    }
LAB_085ac7bb:
    if (local_41e != false) {
      uVar35 = *(uint *)(pBVar2 + 0x40) & 0xffff;
      if ((uVar35 == 0) ||
         (iVar15 = *informationManager + uVar35 * 8,
         (uint)*(ushort *)(iVar15 + -2) != *(uint *)(pBVar2 + 0x40) >> 0x10)) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = *(int **)(iVar15 + -8);
      }
      iVar15 = 0;
      if ((piVar16 != (int *)0x0) && (piVar16 != (int *)0xffffffdc)) {
        iVar15 = piVar16[10];
      }
      local_244 = 1;
      local_235 = 1;
      local_226 = '\x01';
      local_236 = (BaseVector3)0x0;
      local_238 = false;
      local_227 = 0;
      uVar35 = *(uint *)(pBVar2 + 0x44);
      pBVar37 = *(BaseVector3 **)(*(int *)(iVar15 + 4) + 0x20);
      pBVar31 = pBVar2;
      local_24c[1] = pBVar26;
      pAVar32 = (AIObjectCover *)(**(code **)(*(int *)pBVar37 + 0x98))(pBVar37,0,pBVar2,pBVar2);
      puVar21 = (undefined4 *)AIObjectCover::getPortalCenter(pAVar32,uVar35);
      local_bc = (_List_node *)*puVar21;
      local_b8 = (float)puVar21[1];
      local_b4 = (BaseVector3 *)puVar21[2];
      pfVar30 = (float *)(**(code **)(*piVar16 + 0x28))(piVar16);
      local_224 = *pfVar30 * (float)local_bc + pfVar30[4] * local_b8 + pfVar30[8] * (float)local_b4
                  + pfVar30[0xc];
      local_220 = pfVar30[1] * (float)local_bc + pfVar30[5] * local_b8 +
                  pfVar30[9] * (float)local_b4 + pfVar30[0xd];
      local_21c = (float)local_bc * pfVar30[2] + local_b8 * pfVar30[6] +
                  (float)local_b4 * pfVar30[10] + pfVar30[0xe];
      *(undefined4 *)(pBVar2 + 0xc) = 3;
      *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
      *(float *)(pBVar2 + 0x28) = local_148;
      *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
      uVar47 = AIPlayer::getNumShotsFired(this_01,local_414);
      *(undefined4 *)(pBVar2 + 0x3c) = uVar47;
      lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
LAB_085ac555:
      *(float *)(pBVar2 + 0x10) = (float)lVar42;
      uVar17 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar35 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar35 = ((int)uVar35 >> 0xf) + (uVar17 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
      uVar17 = uVar35 + 0x80000001;
      if ((int)uVar17 < 0) {
        uVar17 = uVar35;
      }
      uVar20 = (uVar17 & 0xffff) * 0x661f;
      uVar35 = ((int)uVar20 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
      uVar35 = ((int)uVar35 >> 0xf) + (uVar20 & 0xffff) + (uVar35 & 0x7fff) * 0x10000;
      ref2::Rand = uVar35 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar35;
      }
      pBVar25 = (BaseVector3 *)(((int)ref2::Rand >> 7 | 1U) + 1);
      *(float *)(pBVar2 + 0x14) =
           (float)(int)pBVar25 * _DAT_08678f10 * _DAT_08679588 + _DAT_08679588;
      lVar42 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      *(float *)(pBVar2 + 0x48) = (float)lVar42;
      local_41e = false;
      pPVar48 = (Pos2 *)local_414;
      pBVar49 = pBVar31;
LAB_085ac406:
      if (local_41e != false) {
        *(undefined4 *)(pBVar2 + 0xc) = 0;
        goto switchD_085ab7fe_default;
      }
    }
    break;
  case 4:
    iVar15 = *(int *)(pBVar2 + 0xc);
    if (iVar15 != 1) {
      if (1 < iVar15) goto LAB_085ac3fd;
      if (iVar15 != 0) goto switchD_085ab7fe_default;
      local_41e = true;
      if (local_3c8 != (IPIMobile *)0x0) {
        local_244 = 0;
        local_226 = '\0';
        local_238 = false;
        local_236 = (BaseVector3)0x0;
        local_227 = 0;
        pBVar25 = pBVar26;
        local_24c[1] = pBVar26;
        local_235 = (anonymous_namespace)::getIndirectWeaponCloseToFiringPositions
                              ((Vec3 *)&local_234,(Vec3 *)&local_224,local_3b4,local_3c8,local_414,
                               local_3dc,pVVar22);
        local_228 = 0;
        *(undefined4 *)(pBVar2 + 0xc) = 1;
        *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
        *(float *)(pBVar2 + 0x28) = local_148;
        *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
        local_41e = (bool)(local_235 ^ 1);
        pBVar37 = (BaseVector3 *)local_3b4;
        pPVar48 = (Pos2 *)local_3dc;
        pBVar49 = (BaseVector3 *)pVVar22;
      }
    }
    if (local_41e != false) {
      local_226 = '\x01';
      local_238 = false;
      local_236 = (BaseVector3)0x0;
LAB_085ac4ef:
      local_244 = 1;
      local_227 = 0;
      *(undefined4 *)(pBVar2 + 0xc) = 3;
      *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
      *(float *)(pBVar2 + 0x28) = local_148;
      *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
      pBVar25 = pBVar31;
      local_24c[1] = pBVar26;
      uVar47 = AIPlayer::getNumShotsFired(this_01,local_414);
      *(undefined4 *)(pBVar2 + 0x3c) = uVar47;
      lVar42 = (longdouble)
               (**(code **)(*IAITimer::instance + 8))(IAITimer::instance,local_414,pBVar31,pBVar25);
      goto LAB_085ac555;
    }
    break;
  case 5:
    if (*(int *)(pBVar2 + 0xc) == 0) {
      local_41e = true;
      if (local_3c8 != (IPIMobile *)0x0) {
        local_374 = 0;
        local_370 = 0;
        pBVar25 = (BaseVector3 *)0x0;
        pBVar49 = (BaseVector3 *)0x0;
        pPVar48 = (Pos2 *)&local_374;
        pPVar28 = (Pos3 *)(**(code **)(*(int *)local_3dc + 0x1c))(local_3dc,pPVar48,0,0);
        ref2::pos3ToPos2XZ(pPVar28,pPVar48);
        local_24c[1] = pBVar24;
        if (pBVar24 == (BaseVector3 *)0xffffffff) {
          local_24c[1] = pBVar26;
        }
        local_236 = local_3d1;
        local_244 = 0;
        local_226 = '\0';
        local_235 = 0;
        local_238 = true;
        local_227 = 1;
        local_228 = 0;
        *(undefined4 *)(pBVar2 + 0xc) = 1;
        *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
        *(float *)(pBVar2 + 0x28) = local_148;
        *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
        local_41e = false;
      }
    }
    else if (*(int *)(pBVar2 + 0xc) != 1) goto switchD_085ab7fe_default;
    if (local_41e != false) {
LAB_085ac962:
      *(undefined4 *)(pBVar2 + 0xc) = 0;
      goto switchD_085ab7fe_default;
    }
    break;
  case 6:
    pBVar31 = *(BaseVector3 **)(pBVar2 + 0xc);
    if (pBVar31 == (BaseVector3 *)0x0) {
      local_41e = true;
      *(uint *)(pBVar2 + 0x40) = local_3f0;
      pPVar48 = (Pos2 *)local_3f4;
      pBVar49 = (BaseVector3 *)local_3f8;
      uVar47 = (anonymous_namespace)::getAttackPortal
                         (local_3b4,local_41c,(Information *)0x0,(IPICover *)0x0,local_3dc,local_3f4
                          ,local_3f8);
      *(undefined4 *)(pBVar2 + 0x44) = uVar47;
      pBVar37 = (BaseVector3 *)local_3b4;
      pBVar25 = pBVar31;
      if (local_3c8 != (IPIMobile *)0x0) {
        local_24c[1] = pBVar26;
        if (pBVar26 == (BaseVector3 *)0xffffffff) {
          local_24c[1] = pBVar24;
        }
        local_244 = 0;
        local_226 = '\0';
        local_235 = 1;
        local_238 = false;
        local_236 = (BaseVector3)0x0;
        local_227 = 0;
        cVar13 = (anonymous_namespace)::getPortalFiringPosition
                           ((Vec3 *)&local_234,(Vec3 *)(pBVar2 + 0x18),local_3b4,local_3c8,local_41c
                            ,local_3dc,local_3f4,local_3f8,*(int *)(pBVar2 + 0x44));
        pBVar25 = pBVar31;
        if (cVar13 != '\0') {
          local_228 = 0;
          *(undefined4 *)(pBVar2 + 0xc) = 1;
          *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
          *(float *)(pBVar2 + 0x28) = local_148;
          *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
          local_41e = (bool)(local_235 ^ 1);
          goto LAB_085acb9b;
        }
        *(undefined4 *)(pBVar2 + 0xc) = 0;
        goto LAB_085abfba;
      }
LAB_085acb9b:
      if (local_41e == false) break;
      *(undefined4 *)(pBVar2 + 0xc) = 0;
    }
    else if (pBVar31 == (BaseVector3 *)0x1) goto LAB_085acb9b;
    goto switchD_085ab7fe_default;
  case 7:
    pBVar31 = *(BaseVector3 **)(pBVar2 + 0xc);
    if (pBVar31 == (BaseVector3 *)0x0) {
      local_41e = true;
      *(uint *)(pBVar2 + 0x40) = local_3f0;
      pBVar49 = (BaseVector3 *)0x0;
      pPVar48 = (Pos2 *)0x0;
      uVar47 = (anonymous_namespace)::getAttackPortal
                         (local_3b4,local_41c,local_3cc,local_3d0,local_3dc,(Information *)0x0,
                          (IPICover *)0x0);
      *(undefined4 *)(pBVar2 + 0x44) = uVar47;
      pBVar25 = pBVar31;
      if (local_3c8 != (IPIMobile *)0x0) {
        local_24c[1] = pBVar26;
        if (pBVar26 == (BaseVector3 *)0xffffffff) {
          local_24c[1] = pBVar24;
        }
        local_244 = 0;
        local_226 = '\0';
        local_238 = false;
        local_227 = 0;
        local_236 = (BaseVector3)0x0;
        pBVar25 = *(BaseVector3 **)(pBVar2 + 0x44);
        pBVar49 = (BaseVector3 *)local_3dc;
        local_235 = (anonymous_namespace)::getPortalLookAtPosition
                              ((Vec3 *)&local_234,local_3b4,local_3c8,local_3cc,local_3d0,local_41c,
                               local_3dc,(int)pBVar25);
        local_228 = 0;
        *(undefined4 *)(pBVar2 + 0xc) = 1;
        *(BaseVector3 **)(pBVar2 + 0x24) = local_14c;
        *(float *)(pBVar2 + 0x28) = local_148;
        *(BaseVector3 **)(pBVar2 + 0x2c) = local_144;
        local_41e = (bool)(local_235 ^ 1);
        local_3dc = (Information *)local_3c8;
        pPVar48 = (Pos2 *)local_41c;
      }
    }
    else {
      local_3dc = (Information *)pBVar37;
      if (pBVar31 != (BaseVector3 *)0x1) goto switchD_085ab7fe_default;
    }
    pBVar37 = (BaseVector3 *)local_3dc;
    if (local_41e != false) {
      *(undefined4 *)(pBVar2 + 0xc) = 0;
      goto switchD_085ab7fe_default;
    }
  }
  bVar10 = false;
  iVar15 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar48,pBVar49,pBVar25);
  if ((iVar15 == 0) ||
     (iVar15 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar15 + 0x10) != *(int *)(this + 8))) {
    bVar10 = true;
  }
  bVar9 = false;
  if ((bVar10) || (*(BaseVector3 **)pBVar1 != local_24c[0])) {
    bVar9 = true;
  }
  bVar10 = false;
  if ((bVar9) || (*(BaseVector3 **)(pBVar1 + 4) != local_24c[1])) {
    bVar10 = true;
  }
  bVar9 = false;
  if ((bVar10) || ((*(int *)(pBVar1 + 8) == 0 && (local_244 != 0)))) {
    bVar9 = true;
  }
  bVar10 = false;
  if ((bVar9) || (local_236 != pBVar1[0x16])) {
    bVar10 = true;
  }
  bVar9 = false;
  if (bVar10) {
LAB_085abc10:
    bVar9 = true;
  }
  else if (pBVar1[0x26] == (BaseVector3)0x0) {
    if (local_226 != '\0') goto LAB_085abc10;
  }
  else if (local_226 != '\0') {
    local_cc = (BaseVector3 *)(local_224 - *(float *)(pBVar1 + 0x28));
    local_c8 = local_220 - *(float *)(pBVar1 + 0x2c);
    local_c4 = (BaseVector3 *)(local_21c - *(float *)(pBVar1 + 0x30));
    local_bc = (_List_node *)local_cc;
    local_b8 = local_c8;
    local_b4 = local_c4;
    if (_DAT_08674bac <
        (float)local_c4 * (float)local_c4 + (float)local_cc * (float)local_cc + local_c8 * local_c8)
    goto LAB_085abc10;
  }
  bVar10 = false;
  if (bVar9) {
LAB_085abb79:
    bVar10 = true;
  }
  else if (pBVar1[0x17] == (BaseVector3)0x0) {
    if (local_235 != 0) goto LAB_085abb79;
  }
  else if (local_235 != 0) {
    local_cc = (BaseVector3 *)(local_234 - *(float *)(pBVar1 + 0x18));
    local_c8 = local_230 - *(float *)(pBVar1 + 0x1c);
    local_c4 = (BaseVector3 *)(local_22c - *(float *)(pBVar1 + 0x20));
    local_bc = (_List_node *)local_cc;
    local_b8 = local_c8;
    local_b4 = local_c4;
    if (_DAT_08674bac <
        (float)local_c4 * (float)local_c4 + (float)local_cc * (float)local_cc + local_c8 * local_c8)
    goto LAB_085abb79;
  }
  bVar9 = false;
  if ((bVar10) || (local_237 != pBVar1[0x15])) {
    bVar9 = true;
  }
  bVar10 = false;
  if (bVar9) {
LAB_085ab9b4:
    bVar10 = true;
  }
  else if (local_410 != (Weapon *)0x0) {
    local_cc = (BaseVector3 *)(local_234 - *(float *)(pBVar1 + 0x18));
    local_c8 = local_230 - *(float *)(pBVar1 + 0x1c);
    local_c4 = (BaseVector3 *)(local_22c - *(float *)(pBVar1 + 0x20));
    local_bc = (_List_node *)local_cc;
    local_b8 = local_c8;
    local_b4 = local_c4;
    if ((float)local_c4 * (float)local_c4 + (float)local_cc * (float)local_cc + local_c8 * local_c8
        < _DAT_086b6ffc * *(float *)(*(int *)(local_410 + 0xc) + 0x18) + _DAT_0866ebd4)
    goto LAB_085ab9b4;
  }
  if (bVar10) {
    if (local_235 != 0) {
      local_380 = local_22c;
      local_378 = local_22c;
      local_384 = local_234;
      local_37c = local_234;
      iVar15 = (**(code **)(**(int **)(*(int *)(local_3c8 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_3c8 + 4) + 0x20),2,pBVar37,pBVar37);
      cVar13 = (**(code **)(*IAIPathfinding::instance + 0x78))
                         (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar15 + 0x14) + 4),
                          &local_37c);
      if (cVar13 == '\0') {
        local_38c = 0.0;
        local_388 = 0.0;
        local_394 = *pfVar19;
        local_390 = pfVar19[2];
        local_39c = local_234;
        local_398 = local_22c;
        iVar15 = (**(code **)(**(int **)(*(int *)(local_3c8 + 4) + 0x20) + 0x98))
                           (*(int **)(*(int *)(local_3c8 + 4) + 0x20),2,local_390,local_390);
        (**(code **)(*IAIPathfinding::instance + 0x54))
                  (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar15 + 0x14) + 4),&local_39c,
                   &local_394,&local_38c);
        local_234 = local_38c;
        local_22c = local_388;
      }
    }
    lVar42 = (longdouble)(**(code **)(*(int *)param_1 + 0xf8))(param_1);
    lVar43 = (longdouble)(**(code **)(*local_3bc + 0x28))(local_3bc);
    local_218 = (float)(lVar43 + (longdouble)(float)lVar42);
    ppBVar38 = local_24c;
    puVar21 = (undefined4 *)((int)pIVar14 * 0x38 + *(int *)(this + 0x1c));
    for (iVar15 = 0xe; iVar15 != 0; iVar15 = iVar15 + -1) {
      *puVar21 = *ppBVar38;
      ppBVar38 = ppBVar38 + 1;
      puVar21 = puVar21 + 1;
    }
    uVar47 = createPlanInternal(this,param_1,local_3e9);
  }
  else {
LAB_085abb68:
    uVar47 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_13c,(int)local_134 - (int)local_13c >> 2);
  return uVar47;
}


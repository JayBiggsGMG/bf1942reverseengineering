/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderStrategicAreaDraw
 * Entry: 00730704
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderStrategicAreaDraw(dice::bf::ai::AIStrategicArea*) */

void __thiscall dice::bf::ai::AIMain::renderStrategicAreaDraw(AIMain *this,AIStrategicArea *param_1)

{
  AIMain *this_00;
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  AIStrategicArea *this_01;
  Vec3 *pVVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_1a0;
  undefined1 auStack_19c [4];
  undefined1 *local_198;
  undefined1 auStack_194 [4];
  undefined1 *local_190;
  undefined1 auStack_18c [4];
  undefined1 *local_188;
  undefined1 auStack_184 [4];
  undefined1 *local_180;
  undefined1 auStack_17c [4];
  undefined1 *local_178;
  undefined1 auStack_174 [4];
  undefined1 *local_170;
  undefined1 auStack_16c [4];
  undefined1 *local_168;
  undefined1 auStack_164 [4];
  undefined1 *local_160;
  undefined1 auStack_15c [4];
  undefined1 *local_158;
  undefined1 auStack_154 [4];
  undefined4 local_150;
  undefined1 *local_14c;
  undefined1 auStack_148 [4];
  undefined1 *local_144;
  undefined1 auStack_140 [4];
  undefined1 *local_13c;
  undefined1 auStack_138 [4];
  undefined4 local_134;
  undefined1 *local_130;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_12c [4];
  undefined1 auStack_128 [4];
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  
  lVar7 = (longlong)(int)param_1;
  this_00 = (AIMain *)FUN_007a44c0(this);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            (a_Stack_12c);
  iVar1 = AIStrategicObjectManager::getInstance();
  this_01 = (AIStrategicArea *)lVar7;
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar15 = (double)(*pfVar2 - *(float *)(this_01 + 0x114));
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar16 = (double)(*(float *)(iVar3 + 4) - *(float *)(this_01 + 0x118));
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = (double)(float)(dVar15 + (double)*pfVar2);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)(float)(dVar16 + (double)*(float *)(iVar3 + 4));
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar14,dVar12);
  local_fc = (float)dVar14;
  local_f4 = (float)dVar12;
  local_f8 = (float)(dVar9 + 60.0);
  local_198 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_19c,a_Stack_12c,&local_198,&local_fc);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = (double)(float)(dVar15 + (double)*pfVar2);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)(float)((double)*(float *)(iVar3 + 4) - dVar16);
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar14,dVar12);
  local_f0 = (float)dVar14;
  local_e8 = (float)dVar12;
  local_ec = (float)(dVar9 + 60.0);
  local_190 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_194,a_Stack_12c,&local_190,&local_f0);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = (double)(float)((double)*pfVar2 - dVar15);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)(float)((double)*(float *)(iVar3 + 4) - dVar16);
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar14,dVar12);
  local_e4 = (float)dVar14;
  local_dc = (float)dVar12;
  local_e0 = (float)(dVar9 + 60.0);
  local_188 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_18c,a_Stack_12c,&local_188,&local_e4);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = (double)(float)((double)*pfVar2 - dVar15);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)(float)(dVar16 + (double)*(float *)(iVar3 + 4));
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar14,dVar12);
  local_d8 = (float)dVar14;
  local_d0 = (float)dVar12;
  local_d4 = (float)(dVar9 + 60.0);
  local_180 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_184,a_Stack_12c,&local_180,&local_d8);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = (double)(float)(dVar15 + (double)*pfVar2);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)(float)(dVar16 + (double)*(float *)(iVar3 + 4));
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar14,dVar12);
  local_cc = (float)dVar14;
  local_c4 = (float)dVar12;
  local_c8 = (float)(dVar9 + 60.0);
  local_178 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_17c,a_Stack_12c,&local_178,&local_cc);
  AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x99ff,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_12c,0);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = 1.0;
  dVar9 = (double)*pfVar2 - dVar15;
  dVar12 = 2.0;
  while( true ) {
    dVar9 = (double)(float)dVar9;
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    if ((double)(float)(dVar15 + (double)*pfVar2) <= dVar9) break;
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar13 = (double)(float)((double)*(float *)(iVar3 + 4) - dVar16);
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar10 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                               (dVar9,(double)(float)((double)*(float *)(iVar3 + 4) - dVar16));
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                               (dVar9,(double)(float)((double)*(float *)(iVar3 + 4) - dVar16));
    if (dVar11 < dVar10) {
      dVar11 = dVar10;
    }
    local_bc = (float)(dVar14 + dVar11);
    local_c0 = (float)dVar9;
    local_b8 = (float)dVar13;
    local_170 = auStack_128;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_174,a_Stack_12c,&local_170,&local_c0);
    dVar9 = dVar9 + dVar12;
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x99ff,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_12c,0);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = 1.0;
  dVar9 = (double)*(float *)(iVar3 + 4) - dVar16;
  dVar12 = 2.0;
  while( true ) {
    dVar9 = (double)(float)dVar9;
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    if ((double)(float)(dVar16 + (double)*(float *)(iVar3 + 4)) <= dVar9) break;
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar10 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                               ((double)(float)((double)*pfVar2 - dVar15),dVar9);
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                               ((double)(float)((double)*pfVar2 - dVar15),dVar9);
    if (dVar11 < dVar10) {
      dVar11 = dVar10;
    }
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    local_b0 = (float)(dVar14 + dVar11);
    local_b4 = (float)((double)*pfVar2 - dVar15);
    local_ac = (float)dVar9;
    local_168 = auStack_128;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_16c,a_Stack_12c,&local_168,&local_b4);
    dVar9 = dVar9 + dVar12;
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x99ff,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_12c,0);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar14 = 1.0;
  dVar9 = (double)*pfVar2 - dVar15;
  dVar12 = 2.0;
  while( true ) {
    dVar9 = (double)(float)dVar9;
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    if ((double)(float)(dVar15 + (double)*pfVar2) <= dVar9) break;
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar13 = (double)(float)(dVar16 + (double)*(float *)(iVar3 + 4));
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar10 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                               (dVar9,(double)(float)(dVar16 + (double)*(float *)(iVar3 + 4)));
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                               (dVar9,(double)(float)(dVar16 + (double)*(float *)(iVar3 + 4)));
    if (dVar11 < dVar10) {
      dVar11 = dVar10;
    }
    local_a4 = (float)(dVar14 + dVar11);
    local_a8 = (float)dVar9;
    local_a0 = (float)dVar13;
    local_160 = auStack_128;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_164,a_Stack_12c,&local_160,&local_a8);
    dVar9 = dVar9 + dVar12;
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x99ff,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_12c,0);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = 1.0;
  dVar9 = (double)*(float *)(iVar3 + 4) - dVar16;
  dVar14 = 2.0;
  while( true ) {
    dVar9 = (double)(float)dVar9;
    iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    if ((double)(float)(dVar16 + (double)*(float *)(iVar3 + 4)) <= dVar9) break;
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar10 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                               ((double)(float)(dVar15 + (double)*pfVar2),dVar9);
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    dVar11 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                               ((double)(float)(dVar15 + (double)*pfVar2),dVar9);
    if (dVar11 < dVar10) {
      dVar11 = dVar10;
    }
    pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
    local_98 = (float)(dVar12 + dVar11);
    local_9c = (float)(dVar15 + (double)*pfVar2);
    local_94 = (float)dVar9;
    local_158 = auStack_128;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_15c,a_Stack_12c,&local_158,&local_9c);
    dVar9 = dVar9 + dVar14;
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x99ff,0.5);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar12 = (double)*(float *)(iVar3 + 4);
  iVar3 = (**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  pfVar2 = (float *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                            ((double)*pfVar2,(double)*(float *)(iVar3 + 4));
  dVar9 = (double)(float)(dVar9 + 60.0);
  puVar4 = (undefined4 *)(**(code **)(*(int *)this_01 + 0xc))(lVar7,1);
  local_120 = *puVar4;
  local_11c = (float)dVar9;
  local_118 = (float)dVar12;
  puVar4 = (undefined4 *)AIStrategicArea::getLandingZones(this_01);
  for (puVar4 = (undefined4 *)*puVar4; piVar5 = (int *)AIStrategicArea::getLandingZones(this_01),
      puVar4 != (undefined4 *)(*piVar5 + piVar5[1] * 4); puVar4 = puVar4 + 1) {
    renderLandingZoneDraw(this_00,(AILandingZone *)*puVar4,(Pos3 *)&local_120);
  }
  if (this_01[0x172] != (AIStrategicArea)0x0) {
    dVar9 = 60.0;
    for (puVar4 = *(undefined4 **)(this_01 + 0x120);
        puVar4 != (undefined4 *)(*(int *)(this_01 + 0x120) + *(int *)(this_01 + 0x124) * 4);
        puVar4 = puVar4 + 1) {
      local_150 = local_124;
      local_14c = auStack_128;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_154,a_Stack_12c,&local_150,&local_14c);
      iVar3 = (**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4,1);
      dVar14 = (double)*(float *)(iVar3 + 4);
      iVar3 = (**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4,1);
      pfVar2 = (float *)(**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4,1);
      dVar12 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                                 ((double)*pfVar2,(double)*(float *)(iVar3 + 4));
      dVar12 = (double)(float)(dVar9 + dVar12);
      puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 0xc))((int *)*puVar4,1);
      local_90 = *puVar6;
      local_8c = (float)dVar12;
      local_88 = (float)dVar14;
      local_144 = auStack_128;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_148,a_Stack_12c,&local_144,&local_90);
      local_13c = auStack_128;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_140,a_Stack_12c,&local_13c,&local_120);
      AIRenderUtil::renderAreaLine((list *)a_Stack_12c,0x66ff,0.2);
    }
  }
  pVVar8 = *(Vec3 **)(this_01 + 0x148);
  if (pVVar8 != (Vec3 *)0xffffffff) {
    local_114 = 0.0;
    local_110 = 0.0;
    local_10c = 0.0;
    (**(code **)(*IAIEnvironment::instance + 0x98))
              (IAIEnvironment::instance,pVVar8,&local_114,&local_1a0);
    dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                              ((double)local_114,(double)local_10c);
    local_110 = (float)(dVar9 + 20.0);
    local_84 = 0.0;
    local_80 = 1.0;
    local_7c = 0.0;
    AIRenderUtil::renderCircle((Vec3 *)&local_114,local_1a0,pVVar8,(uint)&local_84);
  }
  if (*(char *)(iVar1 + 0x54) != '\0') {
    local_104 = local_11c - 55.0;
    local_108 = local_120;
    local_100 = local_118;
    local_78 = 0.0;
    local_74 = 1.0;
    local_70 = 0.0;
    AIRenderUtil::renderCircle
              ((Vec3 *)&local_108,*(float *)(this_01 + 0x1a4),pVVar8,(uint)&local_78);
  }
  local_134 = local_124;
  local_130 = auStack_128;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_138,a_Stack_12c,&local_134,&local_130);
  FUN_007a450c();
  return;
}



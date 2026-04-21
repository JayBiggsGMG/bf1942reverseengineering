/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderLandingZoneDraw
 * Entry: 007321cc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderLandingZoneDraw(dice::bf::ai::AILandingZone const*, dice::ref2::Pos3
   const&) */

void __thiscall
dice::bf::ai::AIMain::renderLandingZoneDraw(AIMain *this,AILandingZone *param_1,Pos3 *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  AILandingZone *this_00;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_210 [4];
  undefined1 *local_20c;
  undefined1 auStack_208 [4];
  undefined1 *local_204;
  undefined1 auStack_200 [4];
  undefined1 *local_1fc;
  undefined1 auStack_1f8 [4];
  undefined1 *local_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 *local_1ec;
  undefined1 auStack_1e8 [4];
  undefined1 *local_1e4;
  undefined1 auStack_1e0 [4];
  undefined1 *local_1dc;
  undefined1 auStack_1d8 [4];
  undefined1 *local_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 *local_1cc;
  undefined1 auStack_1c8 [4];
  undefined4 local_1c4;
  undefined1 *local_1c0;
  undefined1 auStack_1bc [4];
  undefined1 *local_1b8;
  undefined1 auStack_1b4 [4];
  undefined1 *local_1b0;
  undefined1 auStack_1ac [4];
  undefined1 *local_1a8;
  undefined1 auStack_1a4 [4];
  undefined1 *local_1a0;
  undefined1 auStack_19c [4];
  undefined1 *local_198;
  undefined1 auStack_194 [4];
  undefined1 *local_190;
  undefined1 auStack_18c [4];
  undefined1 *local_188;
  undefined1 auStack_184 [4];
  undefined1 *local_180;
  undefined1 auStack_17c [4];
  undefined4 local_178;
  undefined1 *local_174;
  undefined1 auStack_170 [4];
  undefined1 *local_16c;
  undefined1 auStack_168 [4];
  undefined1 *local_164;
  undefined1 auStack_160 [4];
  undefined4 local_15c;
  undefined1 *local_158 [2];
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_138 [4];
  undefined1 auStack_134 [4];
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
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
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  lVar6 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)param_1;
  FUN_007a44c8(this,lVar5,lVar6);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            (a_Stack_138);
  pfVar2 = (float *)AILandingZone::getMinCorner();
  dVar12 = (double)*pfVar2;
  iVar3 = AILandingZone::getMinCorner();
  dVar10 = (double)*(float *)(iVar3 + 4);
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
  local_12c = (float)dVar12;
  local_124 = (float)dVar10;
  local_128 = (float)(dVar7 + 40.0);
  local_20c = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_210,a_Stack_138,&local_20c,&local_12c);
  pfVar2 = (float *)AILandingZone::getMinCorner();
  dVar12 = (double)*pfVar2;
  this_00 = (AILandingZone *)lVar5;
  iVar3 = AILandingZone::getMaxCorner(this_00);
  dVar10 = (double)*(float *)(iVar3 + 4);
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
  local_120 = (float)dVar12;
  local_118 = (float)dVar10;
  local_11c = (float)(dVar7 + 40.0);
  local_204 = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_208,a_Stack_138,&local_204,&local_120);
  pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
  dVar12 = (double)*pfVar2;
  iVar3 = AILandingZone::getMaxCorner(this_00);
  dVar10 = (double)*(float *)(iVar3 + 4);
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
  local_114 = (float)dVar12;
  local_10c = (float)dVar10;
  local_110 = (float)(dVar7 + 40.0);
  local_1fc = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_200,a_Stack_138,&local_1fc,&local_114);
  pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
  dVar12 = (double)*pfVar2;
  iVar3 = AILandingZone::getMinCorner();
  dVar10 = (double)*(float *)(iVar3 + 4);
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
  local_108 = (float)dVar12;
  local_100 = (float)dVar10;
  local_104 = (float)(dVar7 + 40.0);
  local_1f4 = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_1f8,a_Stack_138,&local_1f4,&local_108);
  pfVar2 = (float *)AILandingZone::getMinCorner();
  dVar12 = (double)*pfVar2;
  iVar3 = AILandingZone::getMinCorner();
  dVar10 = (double)*(float *)(iVar3 + 4);
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
  local_fc = (float)dVar12;
  local_f4 = (float)dVar10;
  local_f8 = (float)(dVar7 + 40.0);
  local_1ec = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_1f0,a_Stack_138,&local_1ec,&local_fc);
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x7733,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_138,0);
  pfVar2 = (float *)AILandingZone::getMinCorner();
  fVar1 = *pfVar2;
  dVar10 = 1.0;
  dVar7 = 2.0;
  while( true ) {
    dVar12 = (double)fVar1;
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    if ((double)*pfVar2 <= dVar12) break;
    iVar3 = AILandingZone::getMinCorner();
    dVar11 = (double)*(float *)(iVar3 + 4);
    iVar3 = AILandingZone::getMinCorner();
    dVar8 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                              (dVar12,(double)*(float *)(iVar3 + 4));
    iVar3 = AILandingZone::getMinCorner();
    dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                              (dVar12,(double)*(float *)(iVar3 + 4));
    if (dVar9 < dVar8) {
      dVar9 = dVar8;
    }
    local_ec = (float)(dVar10 + dVar9);
    local_f0 = (float)dVar12;
    local_e8 = (float)dVar11;
    local_1e4 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_1e8,a_Stack_138,&local_1e4,&local_f0);
    fVar1 = (float)(dVar12 + dVar7);
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x7733,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_138,0);
  iVar3 = AILandingZone::getMinCorner();
  fVar1 = *(float *)(iVar3 + 4);
  dVar10 = 1.0;
  dVar7 = 2.0;
  while( true ) {
    dVar12 = (double)fVar1;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    if ((double)*(float *)(iVar3 + 4) <= dVar12) break;
    pfVar2 = (float *)AILandingZone::getMinCorner();
    dVar8 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))((double)*pfVar2,dVar12);
    pfVar2 = (float *)AILandingZone::getMinCorner();
    dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)*pfVar2,dVar12);
    if (dVar9 < dVar8) {
      dVar9 = dVar8;
    }
    puVar4 = (undefined4 *)AILandingZone::getMinCorner();
    local_e0 = (float)(dVar10 + dVar9);
    local_e4 = *puVar4;
    local_dc = (float)dVar12;
    local_1dc = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_1e0,a_Stack_138,&local_1dc,&local_e4);
    fVar1 = (float)(dVar12 + dVar7);
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x7733,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_138,0);
  pfVar2 = (float *)AILandingZone::getMinCorner();
  fVar1 = *pfVar2;
  dVar10 = 1.0;
  dVar7 = 2.0;
  while( true ) {
    dVar12 = (double)fVar1;
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    if ((double)*pfVar2 <= dVar12) break;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar11 = (double)*(float *)(iVar3 + 4);
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar8 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                              (dVar12,(double)*(float *)(iVar3 + 4));
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                              (dVar12,(double)*(float *)(iVar3 + 4));
    if (dVar9 < dVar8) {
      dVar9 = dVar8;
    }
    local_d4 = (float)(dVar10 + dVar9);
    local_d8 = (float)dVar12;
    local_d0 = (float)dVar11;
    local_1d4 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_1d8,a_Stack_138,&local_1d4,&local_d8);
    fVar1 = (float)(dVar12 + dVar7);
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x7733,0.5);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)a_Stack_138,0);
  iVar3 = AILandingZone::getMinCorner();
  fVar1 = *(float *)(iVar3 + 4);
  dVar7 = 1.0;
  dVar10 = 2.0;
  while( true ) {
    dVar12 = (double)fVar1;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    if ((double)*(float *)(iVar3 + 4) <= dVar12) break;
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    dVar8 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))((double)*pfVar2,dVar12);
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    dVar9 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)*pfVar2,dVar12);
    if (dVar9 < dVar8) {
      dVar9 = dVar8;
    }
    puVar4 = (undefined4 *)AILandingZone::getMaxCorner(this_00);
    local_c8 = (float)(dVar7 + dVar9);
    local_cc = *puVar4;
    local_c4 = (float)dVar12;
    local_1cc = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_1d0,a_Stack_138,&local_1cc,&local_cc);
    fVar1 = (float)(dVar12 + dVar10);
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x7733,0.5);
  local_150 = 0.0;
  local_14c = 0.0;
  puVar4 = (undefined4 *)AILandingZone::getMaxCorner(this_00);
  local_13c = puVar4[1];
  local_140 = *puVar4;
  puVar4 = (undefined4 *)AILandingZone::getMinCorner();
  local_144 = puVar4[1];
  local_148 = *puVar4;
  ref2::getBoxCentre((Vec2 *)&local_148,(Vec2 *)&local_150,(Vec2 *)&local_140);
  local_1c4 = local_130;
  local_1c0 = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_1c8,a_Stack_138,&local_1c4,&local_1c0);
  iVar3 = AILandingZone::getBeachDirection(this_00);
  if (iVar3 == 2) {
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    dVar12 = (double)*pfVar2;
    iVar3 = AILandingZone::getMinCorner();
    dVar10 = (double)*(float *)(iVar3 + 4);
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
    local_90 = (float)dVar12;
    local_88 = (float)dVar10;
    local_8c = (float)(dVar7 + 39.0);
    local_198 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_19c,a_Stack_138,&local_198,&local_90);
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    dVar12 = (double)*pfVar2;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar10 = (double)*(float *)(iVar3 + 4);
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
    local_84 = (float)dVar12;
    local_7c = (float)dVar10;
    local_80 = (float)(dVar7 + 39.0);
    local_190 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_194,a_Stack_138,&local_190,&local_84);
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      pfVar2 = (float *)AILandingZone::getMinCorner();
      dVar12 = (double)*pfVar2;
      iVar3 = AILandingZone::getMinCorner();
      dVar10 = (double)*(float *)(iVar3 + 4);
      dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
      local_c0 = (float)dVar12;
      local_b8 = (float)dVar10;
      local_bc = (float)(dVar7 + 39.0);
      local_1b8 = auStack_134;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_1bc,a_Stack_138,&local_1b8,&local_c0);
      pfVar2 = (float *)AILandingZone::getMinCorner();
      dVar12 = (double)*pfVar2;
      iVar3 = AILandingZone::getMaxCorner(this_00);
      dVar10 = (double)*(float *)(iVar3 + 4);
      dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
      local_b4 = (float)dVar12;
      local_ac = (float)dVar10;
      local_b0 = (float)(dVar7 + 39.0);
      local_1b0 = auStack_134;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_1b4,a_Stack_138,&local_1b0,&local_b4);
    }
    else if (-1 < iVar3) {
      pfVar2 = (float *)AILandingZone::getMinCorner();
      dVar12 = (double)*pfVar2;
      iVar3 = AILandingZone::getMinCorner();
      dVar10 = (double)*(float *)(iVar3 + 4);
      dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
      local_a8 = (float)dVar12;
      local_a0 = (float)dVar10;
      local_a4 = (float)(dVar7 + 39.0);
      local_1a8 = auStack_134;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_1ac,a_Stack_138,&local_1a8,&local_a8);
      pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
      dVar12 = (double)*pfVar2;
      iVar3 = AILandingZone::getMinCorner();
      dVar10 = (double)*(float *)(iVar3 + 4);
      dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
      local_9c = (float)dVar12;
      local_94 = (float)dVar10;
      local_98 = (float)(dVar7 + 39.0);
      local_1a0 = auStack_134;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_1a4,a_Stack_138,&local_1a0,&local_9c);
    }
  }
  else if (iVar3 < 4) {
    pfVar2 = (float *)AILandingZone::getMinCorner();
    dVar12 = (double)*pfVar2;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar10 = (double)*(float *)(iVar3 + 4);
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
    local_78 = (float)dVar12;
    local_70 = (float)dVar10;
    local_74 = (float)(dVar7 + 39.0);
    local_188 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_18c,a_Stack_138,&local_188,&local_78);
    pfVar2 = (float *)AILandingZone::getMaxCorner(this_00);
    dVar12 = (double)*pfVar2;
    iVar3 = AILandingZone::getMaxCorner(this_00);
    dVar10 = (double)*(float *)(iVar3 + 4);
    dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))(dVar12,dVar10);
    local_6c = (float)dVar12;
    local_64 = (float)dVar10;
    local_68 = (float)(dVar7 + 39.0);
    local_180 = auStack_134;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_184,a_Stack_138,&local_180,&local_6c);
  }
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x5522,1.0);
  local_178 = local_130;
  local_174 = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_17c,a_Stack_138,&local_178,&local_174);
  dVar10 = (double)local_14c;
  dVar7 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))((double)local_150,dVar10);
  local_60 = local_150;
  local_5c = (float)(dVar7 + 40.0);
  local_58 = (float)dVar10;
  local_16c = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_170,a_Stack_138,&local_16c,&local_60);
  local_164 = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
            (auStack_168,a_Stack_138,&local_164,lVar6);
  AIRenderUtil::renderAreaLine((list *)a_Stack_138,0x5522,0.2);
  local_15c = local_130;
  local_158[0] = auStack_134;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_160,a_Stack_138,&local_15c,local_158);
  FUN_007a4514();
  return;
}



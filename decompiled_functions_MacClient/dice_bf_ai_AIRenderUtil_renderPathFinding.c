/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderPathFinding
 * Entry: 007271a0
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderPathFinding(dice::bf::ai::BotMain*) */

void dice::bf::ai::AIRenderUtil::renderPathFinding(BotMain *param_1)

{
  uint uVar1;
  int *piVar3;
  longlong lVar2;
  int iVar4;
  uint *puVar5;
  float *pfVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_e0 [4];
  undefined1 *local_dc;
  undefined1 auStack_d8 [4];
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 auStack_cc [4];
  undefined1 *local_c8;
  undefined1 auStack_c4 [4];
  undefined4 local_c0;
  undefined1 *local_bc;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 local_b0;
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
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  longlong local_48;
  
  piVar3 = (int *)FUN_007a44cc(param_1);
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter(a_Stack_b8)
  ;
  lVar2 = (**(code **)(*piVar3 + 0xfc))(piVar3);
  lVar7 = 0;
  if (0 < lVar2) {
    dVar12 = 4503601774854144.0;
    dVar11 = 1.0;
    for (; (int)lVar7 < (int)lVar2; lVar7 = lVar7 + 1) {
      puVar5 = (uint *)(**(code **)(*piVar3 + 0x104))(piVar3,lVar7);
      uVar1 = puVar5[2];
      uStack_5c = uVar1 ^ 0x80000000;
      uStack_54 = *puVar5 ^ 0x80000000;
      dVar9 = (double)(float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) - dVar12);
      dVar8 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                                ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) -
                                                dVar12),
                                 (double)(float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) -
                                                dVar12));
      uStack_54 = *puVar5 ^ 0x80000000;
      uStack_5c = puVar5[2] ^ 0x80000000;
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000)
                                                 - dVar12),
                                  (double)(float)((double)(CONCAT44(local_60,puVar5[2]) ^ 0x80000000
                                                          ) - dVar12));
      if (dVar10 < dVar8) {
        dVar10 = dVar8;
      }
      local_a8 = (float)(dVar11 + dVar10);
      uStack_54 = *puVar5 ^ 0x80000000;
      local_a4 = (float)dVar9;
      local_ac = (float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) - dVar12);
      local_dc = auStack_b4;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_e0,a_Stack_b8,&local_dc,&local_ac);
    }
  }
  renderLineStrip((list *)a_Stack_b8,0xffffff00);
  local_d4 = local_b0;
  local_d0 = auStack_b4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_d8,a_Stack_b8,&local_d4,&local_d0);
  lVar2 = (**(code **)(*piVar3 + 0x108))(piVar3);
  lVar7 = 0;
  if (0 < lVar2) {
    dVar11 = 4503601774854144.0;
    dVar12 = 1.0;
    for (; (int)lVar7 < (int)lVar2; lVar7 = lVar7 + 1) {
      puVar5 = (uint *)(**(code **)(*piVar3 + 0x110))(piVar3,lVar7);
      uVar1 = puVar5[2];
      uStack_5c = uVar1 ^ 0x80000000;
      uStack_54 = *puVar5 ^ 0x80000000;
      dVar9 = (double)(float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) - dVar11);
      dVar8 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                                ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) -
                                                dVar11),
                                 (double)(float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) -
                                                dVar11));
      uStack_54 = *puVar5 ^ 0x80000000;
      uStack_5c = puVar5[2] ^ 0x80000000;
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000)
                                                 - dVar11),
                                  (double)(float)((double)(CONCAT44(local_60,puVar5[2]) ^ 0x80000000
                                                          ) - dVar11));
      if (dVar10 < dVar8) {
        dVar10 = dVar8;
      }
      local_9c = (float)(dVar12 + dVar10);
      uStack_54 = *puVar5 ^ 0x80000000;
      local_98 = (float)dVar9;
      local_a0 = (float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) - dVar11);
      local_c8 = auStack_b4;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_cc,a_Stack_b8,&local_c8,&local_a0);
    }
  }
  renderAreaLine((list *)a_Stack_b8,0xffff8800,0.2);
  iVar4 = (**(code **)(*piVar3 + 0x10c))(piVar3);
  if (iVar4 != -1) {
    puVar5 = (uint *)(**(code **)(*piVar3 + 0x110))(piVar3);
    uVar1 = puVar5[2];
    uStack_5c = uVar1 ^ 0x80000000;
    uStack_54 = *puVar5 ^ 0x80000000;
    dVar10 = (double)((float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) - 4503601774854144.0)
                     + 0.5);
    dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                               ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) -
                                               4503601774854144.0),
                                (double)(float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) -
                                               4503601774854144.0));
    uStack_54 = *puVar5 ^ 0x80000000;
    uStack_5c = puVar5[2] ^ 0x80000000;
    dVar11 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                               ((double)(float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) -
                                               4503601774854144.0),
                                (double)(float)((double)(CONCAT44(local_60,puVar5[2]) ^ 0x80000000)
                                               - 4503601774854144.0));
    if (dVar11 < dVar12) {
      dVar11 = dVar12;
    }
    local_80 = (float)dVar10;
    uStack_54 = *puVar5 ^ 0x80000000;
    local_84 = (float)(dVar11 + 1.0);
    local_90 = 1.0;
    local_88 = (float)((double)(CONCAT44(local_58,*puVar5) ^ 0x80000000) - 4503601774854144.0) + 0.5
    ;
    local_94 = 0.0;
    local_8c = 0.0;
    ref2::rend::CircleRenderer::draw
              (*(undefined4 *)(data + 0x24),0.0,1.0,0.0,local_88,local_84,local_80);
  }
  iVar4 = (**(code **)(*piVar3 + 0x114))(piVar3);
  uVar1 = (uint)*(float *)(iVar4 + 4);
  local_50 = (longlong)(int)uVar1;
  uStack_5c = uVar1 ^ 0x80000000;
  dVar10 = (double)((float)((double)(CONCAT44(local_60,uVar1) ^ 0x80000000) - 4503601774854144.0) +
                   0.5);
  iVar4 = (**(code **)(*piVar3 + 0x114))(piVar3);
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x114))(piVar3);
  dVar12 = (double)(**(code **)(*ref2::geom::terrainBase + 0x5c))
                             ((double)*pfVar6,(double)*(float *)(iVar4 + 4));
  iVar4 = (**(code **)(*piVar3 + 0x114))(piVar3);
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x114))(piVar3);
  dVar11 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                             ((double)*pfVar6,(double)*(float *)(iVar4 + 4));
  if (dVar11 < dVar12) {
    dVar11 = dVar12;
  }
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x114))(piVar3);
  uVar1 = (uint)*pfVar6;
  local_48 = (longlong)(int)uVar1;
  local_6c = (float)(dVar11 + 1.0);
  local_68 = (float)dVar10;
  uStack_54 = uVar1 ^ 0x80000000;
  local_7c = 0.0;
  local_70 = (float)((double)(CONCAT44(local_58,uVar1) ^ 0x80000000) - 4503601774854144.0) + 0.5;
  local_78 = 1.0;
  local_74 = 0.0;
  ref2::rend::CircleRenderer::draw
            (*(undefined4 *)(data + 0x24),0.0,1.0,0.0,local_70,local_6c,local_68);
  local_c0 = local_b0;
  local_bc = auStack_b4;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_c4,a_Stack_b8,&local_c0,&local_bc);
  FUN_007a4518();
  return;
}



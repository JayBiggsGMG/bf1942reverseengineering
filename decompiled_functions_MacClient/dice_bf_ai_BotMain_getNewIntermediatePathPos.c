/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getNewIntermediatePathPos
 * Entry: 00701f38
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getNewIntermediatePathPos(__bool8&, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::BotMain::getNewIntermediatePathPos(BotMain *this,__bool8 *param_1,MapPos *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  bool bVar11;
  int *piVar12;
  longlong lVar13;
  BotMain *this_00;
  undefined8 uVar14;
  undefined1 uVar18;
  char cVar19;
  int iVar16;
  float *pfVar17;
  ulonglong uVar15;
  ulonglong uVar20;
  ulonglong uVar21;
  int *piVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float fStack_154;
  float local_150;
  float local_14c;
  float *local_148;
  int local_144;
  undefined4 local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c [3];
  undefined4 local_100;
  uint uStack_fc;
  undefined4 local_f8;
  uint uStack_f4;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  
  this_00 = (BotMain *)FUN_007a449c(this);
  *param_1 = 0;
  piVar12 = IAIPathfinding::instance;
  iVar16 = *(int *)(this_00 + 0x184);
  local_100 = 0x43300000;
  local_f8 = 0x43300000;
  if (*(int *)(iVar16 + 0xc) == 3) {
    uVar14 = 0;
    goto LAB_007029f4;
  }
  if (*(int *)(this_00 + 0x10) != 0) {
    *(undefined4 *)(iVar16 + 8) = 0;
    uVar18 = (**(code **)(*(int *)this_00 + 0x118))();
    *param_1 = uVar18;
    iVar16 = *(int *)(this_00 + 0x184);
    uVar14 = 1;
    uVar25 = *(uint *)(iVar16 + 0x98);
    uVar20 = (ulonglong)uVar25 * 0x86186187 >> 0x20;
    lVar13 = ((uVar25 - uVar20 << 0x20) >> 0x21) + uVar20;
    uVar20 = (ulonglong)*(uint *)(iVar16 + 0x90) + ((ulonglong)(lVar13 << 0x20) >> 0x25);
    puVar9 = (undefined4 *)
             (*(int *)(*(int *)(iVar16 + 0x94) +
                      (int)((uVar20 - (longlong)
                                      (int)((uVar20 & 0xffffffff) /
                                           (ulonglong)*(uint *)(iVar16 + 0x88)) *
                                      (longlong)(int)*(uint *)(iVar16 + 0x88) & 0xffffffff) << 2)) +
             (uVar25 + ((uint)lVar13 >> 5) * -0x2a) * 0xc);
    *(undefined4 *)param_2 = *puVar9;
    *(undefined4 *)(param_2 + 4) = puVar9[1];
    *(undefined4 *)(param_2 + 8) = puVar9[2];
    goto LAB_007029f4;
  }
  if (((*(int *)(iVar16 + 0xc) != 0) && (*(int *)(this_00 + 0x1c8) != 0)) &&
     ((*(uint *)(iVar16 + 0xa0) & 4) != 0)) {
    local_148 = (float *)0x0;
    local_144 = 0;
    local_140 = 0;
    cVar19 = resolveAvoidStartingPoint(this_00,(vector *)&local_148);
    if (cVar19 == '\0') {
      *(undefined4 *)(*(int *)(this_00 + 0x184) + 0xc) = 3;
      std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~__vec_deleter
                ((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)&local_148);
      uVar14 = 0;
      goto LAB_007029f4;
    }
    iVar16 = *(int *)(this_00 + 0x184);
    iVar3 = *(int *)(iVar16 + 0xc);
    if (iVar3 == 2) {
      *(undefined4 *)(iVar16 + 0xc) = 1;
    }
    else if (((iVar3 < 2) && (iVar3 != 0)) &&
            ((-1 < iVar3 && ((*(uint *)(iVar16 + 0xa0) & 2) != 0)))) {
      if (*(int *)(iVar16 + 0x84) != 0) {
        uVar25 = *(uint *)(iVar16 + 0x80);
        uVar20 = (ulonglong)uVar25 * 0x86186187 >> 0x20;
        lVar13 = ((uVar25 - uVar20 << 0x20) >> 0x21) + uVar20;
        uVar20 = (ulonglong)*(uint *)(iVar16 + 0x78) + ((ulonglong)(lVar13 << 0x20) >> 0x25);
        iVar7 = (uVar25 + ((uint)lVar13 >> 5) * -0x2a) * 0xc;
        iVar3 = *(int *)(*(int *)(iVar16 + 0x7c) +
                        (int)((uVar20 - (longlong)
                                        (int)((uVar20 & 0xffffffff) /
                                             (ulonglong)*(uint *)(iVar16 + 0x70)) *
                                        (longlong)(int)*(uint *)(iVar16 + 0x70) & 0xffffffff) << 2))
        ;
        iVar23 = iVar3 + iVar7;
        bVar11 = false;
        if (((*(int *)(iVar3 + iVar7) == *(int *)(iVar16 + 0x50)) &&
            (*(int *)(iVar23 + 4) == *(int *)(iVar16 + 0x54))) &&
           (*(int *)(iVar23 + 8) == *(int *)(iVar16 + 0x58))) {
          bVar11 = true;
        }
        if (bVar11) goto LAB_0070217c;
      }
      std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
      push_front((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                  *)(iVar16 + 0x70),(MapPos *)(iVar16 + 0x50));
    }
LAB_0070217c:
    iVar16 = *(int *)(this_00 + 0x184);
    std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
    clear((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0> *)
          (iVar16 + 0x88));
    for (pfVar17 = local_148; pfVar17 != local_148 + local_144 * 3; pfVar17 = pfVar17 + 3) {
      local_10c[2] = (int)pfVar17[2];
      local_f0 = (longlong)local_10c[2];
      local_10c[0] = (int)*pfVar17;
      local_e8 = (longlong)local_10c[0];
      local_10c[1] = 0;
      std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
      push_back((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                 *)(iVar16 + 0x88),(MapPos *)local_10c);
    }
    this_00[0x1d4] = (BotMain)0x0;
    uVar25 = *(uint *)(*(int *)(this_00 + 0x184) + 0xa0);
    *(uint *)(*(int *)(this_00 + 0x184) + 0xa0) = uVar25 & ~(uVar25 & 4);
    if (*(int *)(this_00 + 0x1c4) != -1) {
      (**(code **)(*piVar12 + 0x60))(piVar12,this_00 + 0x1c4);
      *(undefined4 *)(this_00 + 0x1c4) = 0xffffffff;
    }
    std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)&local_148);
  }
  uVar25 = *(uint *)(this_00 + 0xa0);
  if (((uVar25 & 0xffff) == 0) ||
     (puVar10 = (uint *)(*informationManager + ((uVar25 & 0xffff) - 1) * 8),
     uVar25 >> 0x10 != (uint)*(ushort *)(puVar10 + 1))) {
    uVar20 = 0;
  }
  else {
    uVar20 = (ulonglong)*puVar10;
  }
  piVar8 = (int *)uVar20;
  if (uVar20 == 0xffffffffffffffdc) {
    iVar16 = 0;
    piVar22 = (int *)0x0;
  }
  else {
    iVar16 = piVar8[0xb];
    piVar22 = (int *)piVar8[9];
  }
  piVar4 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
  iVar16 = (**(code **)(*piVar4 + 0x98))(piVar4,2);
  uVar5 = *(undefined4 *)(*(int *)(iVar16 + 0x14) + 4);
  pfVar17 = (float *)(**(code **)(*piVar8 + 0x1c))(uVar20);
  local_13c = *pfVar17;
  dVar35 = 0.0;
  local_134 = pfVar17[2];
  local_138 = pfVar17[1];
  dVar31 = (double)local_13c;
  dVar32 = (double)local_134;
  dVar36 = dVar35;
  if (*(int *)(this_00 + 0x1c8) != 0) {
    (**(code **)(*piVar22 + 0x30))(piVar22);
    local_130 = 0.0;
    local_12c = 0.0;
    local_128 = 0.0;
    (**(code **)(*piVar22 + 0x2c))(&local_124,piVar22);
    pfVar17 = (float *)(**(code **)(*piVar8 + 0x28))(uVar20);
    local_128 = pfVar17[10] * local_11c + pfVar17[2] * local_124 + pfVar17[6] * local_120;
    local_12c = pfVar17[9] * local_11c + pfVar17[1] * local_124 + pfVar17[5] * local_120;
    local_130 = pfVar17[8] * local_11c + *pfVar17 * local_124 + pfVar17[4] * local_120;
    pfVar17 = (float *)(**(code **)(*piVar8 + 0x1c))(uVar20);
    local_130 = local_130 + *pfVar17;
    dVar35 = (double)local_130;
    local_128 = local_128 + pfVar17[2];
    dVar36 = (double)local_128;
    local_12c = local_12c + pfVar17[1];
  }
  uVar25 = 0;
  this_00[0x1a8] = (BotMain)0x0;
  iVar16 = (int)local_13c;
  local_e8 = (longlong)iVar16;
  *(undefined4 *)(*(int *)(this_00 + 0x184) + 8) = 0;
  iVar3 = (int)local_134;
  local_f0 = (longlong)iVar3;
  local_118 = (int)(MapPos::mInvScaleX * local_13c);
  local_e0 = (longlong)local_118;
  local_114 = (int)(MapPos::mInvScaleY * local_138);
  local_d8 = (longlong)local_114;
  local_110 = (int)(MapPos::mInvScaleZ * local_134);
  local_d0 = (longlong)local_110;
  cVar19 = (**(code **)(*piVar12 + 0x70))(piVar12,uVar5,&local_118);
  if (cVar19 != '\0') {
    uVar6 = *(uint *)(*(int *)(this_00 + 0x184) + 0x9c);
    uVar15 = (**(code **)(*piVar12 + 0x2c))(piVar12,uVar5);
    uVar20 = (ulonglong)uVar6;
    if ((uVar15 & 0xffffffff) < (ulonglong)uVar6) {
      uVar20 = uVar15;
    }
    dVar37 = (double)local_134;
    dVar39 = 4503601774854144.0;
    dVar40 = 1.0;
    dVar38 = (double)local_13c;
    do {
      do {
        uVar20 = uVar20 - 1;
        iVar23 = (int)uVar20;
        if (iVar23 < 0) goto LAB_00702724;
        iVar7 = *(int *)(this_00 + 0x184);
        uVar21 = uVar20 + *(uint *)(iVar7 + 0x98);
        uVar15 = (uVar21 & 0xffffffff) * 0x86186187 >> 0x20;
        lVar13 = ((uVar21 - uVar15 << 0x20) >> 0x21) + uVar15;
        uVar15 = (ulonglong)*(uint *)(iVar7 + 0x90) + ((ulonglong)(lVar13 << 0x20) >> 0x25);
        puVar10 = (uint *)(*(int *)(*(int *)(iVar7 + 0x94) +
                                   (int)((uVar15 - (longlong)
                                                   (int)((uVar15 & 0xffffffff) /
                                                        (ulonglong)*(uint *)(iVar7 + 0x88)) *
                                                   (longlong)(int)*(uint *)(iVar7 + 0x88) &
                                         0xffffffff) << 2)) +
                          ((int)uVar21 + ((uint)lVar13 >> 5) * -0x2a) * 0xc);
        uStack_fc = puVar10[2] ^ 0x80000000;
        uStack_f4 = *puVar10 ^ 0x80000000;
        local_15c = (float)((double)(CONCAT44(local_100,puVar10[2]) ^ 0x80000000) - dVar39);
        local_168 = (float)dVar38;
        local_160 = (float)((double)(CONCAT44(local_f8,*puVar10) ^ 0x80000000) - dVar39);
        local_164 = (float)dVar37;
        uVar14 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar5);
        cVar19 = (**(code **)(*piVar12 + 0x50))(piVar12,uVar5,&local_168,&local_160,uVar14,0);
      } while (cVar19 == '\0');
      if (*(int *)(this_00 + 0x1c8) == 0) break;
      uStack_fc = puVar10[2] ^ 0x80000000;
      uStack_f4 = *puVar10 ^ 0x80000000;
      fVar1 = (float)((double)(float)((double)(CONCAT44(local_100,puVar10[2]) ^ 0x80000000) - dVar39
                                     ) - dVar36);
      fVar2 = (float)((double)(float)((double)(CONCAT44(local_f8,*puVar10) ^ 0x80000000) - dVar39) -
                     dVar35);
      local_158 = fVar2;
      fStack_154 = fVar1;
      dVar26 = (double)_sqrt((double)(fVar2 * fVar2 + fVar1 * fVar1));
      dVar26 = (double)(float)dVar26;
      if (dVar26 < dVar40) break;
      pfVar17 = *(float **)(this_00 + 0x1b0);
      dVar41 = (double)(fVar2 * (float)(dVar40 / dVar26));
      dVar42 = (double)(fVar1 * (float)(dVar40 / dVar26));
      dVar33 = -dVar41;
      pfVar24 = pfVar17 + *(int *)(this_00 + 0x1b4) * 3;
      dVar34 = (double)(float)(dVar41 * dVar35 + (double)(float)(dVar42 * dVar36));
      dVar29 = -(double)(float)(dVar42 * dVar35 + (double)(float)(dVar33 * dVar36));
      for (; pfVar17 != pfVar24; pfVar17 = pfVar17 + 3) {
        dVar30 = (double)pfVar17[2];
        dVar28 = -(double)(float)(dVar41 * (double)*pfVar17 +
                                 (double)(float)(dVar42 * (double)pfVar17[1]));
        dVar27 = (double)_fabs((double)(float)(dVar29 + (double)(float)(dVar42 * (double)*pfVar17 +
                                                                       (double)(float)(dVar33 * (
                                                  double)pfVar17[1]))));
        if ((((double)(float)dVar27 < dVar30) && (-dVar30 < -(double)(float)(dVar28 + dVar34))) &&
           (-(double)(float)(dVar28 + dVar34) < (double)(float)(dVar26 + dVar30))) break;
      }
    } while (pfVar17 != pfVar24);
    *(int *)(*(int *)(this_00 + 0x184) + 8) = iVar23;
LAB_00702724:
    if ((iVar23 < 0) && (*(int *)(this_00 + 0x1c4) == -1)) {
      piVar8 = *(int **)(this_00 + 0x208);
      uVar25 = 1;
      piVar8[1] = piVar8[1] + 1;
      *piVar8 = *piVar8 + 1;
    }
  }
  *(int *)(this_00 + 0x1bc) = iVar16;
  *(int *)(this_00 + 0x1c0) = iVar3;
  iVar16 = *(int *)(this_00 + 0x184);
  if (*(uint *)(iVar16 + 0x9c) <= *(uint *)(iVar16 + 8)) {
    *(undefined4 *)(iVar16 + 8) = 0;
    this_00[0x1a8] = (BotMain)0x1;
  }
  iVar16 = *(int *)(this_00 + 0x184);
  uVar15 = (ulonglong)*(uint *)(iVar16 + 8) + (ulonglong)*(uint *)(iVar16 + 0x98);
  uVar20 = (uVar15 & 0xffffffff) * 0x86186187 >> 0x20;
  lVar13 = ((uVar15 - uVar20 << 0x20) >> 0x21) + uVar20;
  uVar20 = (ulonglong)*(uint *)(iVar16 + 0x90) + ((ulonglong)(lVar13 << 0x20) >> 0x25);
  puVar9 = (undefined4 *)
           (*(int *)(*(int *)(iVar16 + 0x94) +
                    (int)((uVar20 - (longlong)
                                    (int)((uVar20 & 0xffffffff) /
                                         (ulonglong)*(uint *)(iVar16 + 0x88)) *
                                    (longlong)(int)*(uint *)(iVar16 + 0x88) & 0xffffffff) << 2)) +
           ((int)uVar15 + ((uint)lVar13 >> 5) * -0x2a) * 0xc);
  *(undefined4 *)param_2 = *puVar9;
  *(undefined4 *)(param_2 + 4) = puVar9[1];
  *(undefined4 *)(param_2 + 8) = puVar9[2];
  local_14c = (float)(dVar32 - (double)*(float *)(*(int *)(this_00 + 0x184) + 0x44));
  local_150 = (float)(dVar31 - (double)*(float *)(*(int *)(this_00 + 0x184) + 0x40));
  dVar36 = (double)(local_150 * local_150 + local_14c * local_14c);
  if ((uVar25 == 0) && (*(int *)(this_00 + 0x1c4) == -1)) {
    piVar8 = *(int **)(this_00 + 0x208);
    uVar20 = (**(code **)(*(int *)this_00 + 0xd0))(this_00);
    if (((uVar20 & 0xffff) == 0) ||
       (puVar10 = (uint *)(*informationManager + (int)(((uVar20 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar20 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar10 + 1))) {
      uVar20 = 0;
    }
    else {
      uVar20 = (ulonglong)*puVar10;
    }
    (**(code **)(*(int *)uVar20 + 0x28))(uVar20);
    if (uVar20 == 0xffffffffffffffdc) {
      piVar22 = (int *)0x0;
    }
    else {
      piVar22 = (int *)((int *)uVar20)[0xb];
    }
    iVar16 = (**(code **)(*piVar22 + 0x18))(piVar22);
    dVar35 = (double)*(float *)(iVar16 + 4);
    dVar31 = (double)(**(code **)(*piVar22 + 0x1c))(piVar22);
    dVar32 = (double)(**(code **)(*(int *)this_00 + 0xf8))(this_00);
    if (((double)(float)(dVar32 * dVar32) <= dVar36) ||
       ((1.0 <= dVar31 && (0.10000000149011612 <= dVar35)))) {
      piVar8[1] = 0;
      *piVar8 = 0;
    }
    else {
      piVar8[1] = piVar8[1] + 1;
      *piVar8 = *piVar8 + 1;
    }
    uVar25 = (**(uint **)(this_00 + 0x208) << (int)LZCOUNT(**(uint **)(this_00 + 0x208) ^ 0x96)) >>
             0x1f;
  }
  if (uVar25 == 0) {
    uVar25 = *(uint *)(*(int *)(this_00 + 0x184) + 0xa0);
    *(uint *)(*(int *)(this_00 + 0x184) + 0xa0) = uVar25 & ~(uVar25 & 1);
  }
  else {
    *(uint *)(*(int *)(this_00 + 0x184) + 0xa0) = *(uint *)(*(int *)(this_00 + 0x184) + 0xa0) | 1;
  }
  if (**(uint **)(this_00 + 0x208) < 0x191) {
    uVar18 = (**(code **)(*(int *)this_00 + 0x118))(this_00);
    *param_1 = uVar18;
    uVar14 = 1;
  }
  else {
    *(undefined4 *)(*(int *)(this_00 + 0x184) + 0xc) = 3;
    if (*(int *)(this_00 + 0x1c4) != -1) {
      (**(code **)(*piVar12 + 0x60))(piVar12,this_00 + 0x1c4);
      *(undefined4 *)(this_00 + 0x1c4) = 0xffffffff;
    }
    uVar14 = 0;
  }
LAB_007029f4:
  FUN_007a44e8(uVar14);
  return;
}



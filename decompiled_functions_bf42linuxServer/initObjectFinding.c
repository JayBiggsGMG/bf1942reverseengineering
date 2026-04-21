// Original: initObjectFinding
// Cleaned: initObjectFinding
// Address: 0x0854CE60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveToObjectFinding::initObjectFinding() */

void __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::initObjectFinding(BAPAMoveToObjectFinding *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  BAPAMoveToObjectFinding BVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  MapPos *pMVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 extraout_ECX;
  int *piVar20;
  undefined4 extraout_EDX;
  int *piVar21;
  int *piVar22;
  longdouble lVar23;
  MapPos *local_28c;
  int *local_284;
  float local_280;
  int *local_278;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  MapPos *local_1e4;
  MapPos *local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  MapPos *local_1c4;
  MapPos *local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  MapPos *local_18c;
  MapPos *local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_15c;
  float local_158;
  float local_154;
  MapPos *local_14c;
  MapPos *local_148;
  int local_144;
  float local_13c;
  float local_138;
  int local_134;
  
  uVar14 = (**(code **)(**(int **)(this + 0xac) + 0xd0))(*(int **)(this + 0xac));
  if (((uVar14 & 0xffff) == 0) ||
     (iVar16 = *informationManager + (uVar14 & 0xffff) * 8,
     (uint)*(ushort *)(iVar16 + -2) != uVar14 >> 0x10)) {
    piVar22 = (int *)0x0;
  }
  else {
    piVar22 = *(int **)(iVar16 + -8);
  }
  if (piVar22 == (int *)0x0) {
    this[0x6c] = (BAPAMoveToObjectFinding)0x0;
    return;
  }
  uVar14 = *(uint *)(this + 100) & 0xffff;
  if ((uVar14 == 0) ||
     (iVar16 = *informationManager + uVar14 * 8,
     (uint)*(ushort *)(iVar16 + -2) != *(uint *)(this + 100) >> 0x10)) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21 = *(int **)(iVar16 + -8);
  }
  if (piVar21 == (int *)0x0) goto LAB_0854d320;
  local_278 = (int *)0x0;
  if (piVar21 != (int *)0xffffffdc) {
    local_278 = (int *)piVar21[0xb];
  }
  if ((local_278 == (int *)0x0) &&
     (cVar11 = (**(code **)(*(int *)piVar21[8] + 0x6c))((int *)piVar21[8]),
     piVar20 = informationManager, cVar11 == '\0')) {
    uVar18 = (**(code **)(**(int **)(this + 0xac) + 0xd8))(*(int **)(this + 0xac));
    iVar16 = (**(code **)(*(int *)piVar21[8] + 0x8c))((int *)piVar21[8]);
    if (iVar16 == 0) {
      uVar14 = 0xffffffff;
    }
    else {
      piVar19 = (int *)(**(code **)(*(int *)piVar21[8] + 0x8c))((int *)piVar21[8]);
      uVar14 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar18);
    }
    if (((uVar14 & 0xffff) == 0) ||
       (iVar16 = *piVar20 + (uVar14 & 0xffff) * 8, (uint)*(ushort *)(iVar16 + -2) != uVar14 >> 0x10)
       ) {
      iVar16 = 0;
    }
    else {
      iVar16 = *(int *)(iVar16 + -8);
    }
    if ((iVar16 != 0) && (local_278 = (int *)0x0, iVar16 != -0x24)) {
      local_278 = *(int **)(iVar16 + 0x2c);
    }
  }
  piVar20 = (int *)0x0;
  local_280 = _DAT_086790a4;
  if (piVar21 != (int *)0xffffffdc) {
    piVar20 = (int *)piVar21[9];
  }
  if (piVar20 != (int *)0x0) {
    lVar23 = (longdouble)(**(code **)(*piVar20 + 0x28))(piVar20);
    local_280 = (float)(lVar23 * (longdouble)_DAT_08678f08);
  }
  local_284 = (int *)0x0;
  if (piVar22 != (int *)0xffffffdc) {
    local_284 = (int *)piVar22[0xb];
  }
  pfVar15 = (float *)(**(code **)(*piVar22 + 0x1c))(piVar22);
  fVar2 = *pfVar15;
  iVar16 = (**(code **)(*piVar22 + 0x1c))(piVar22);
  local_178 = *(float *)(iVar16 + 8);
  local_17c = fVar2;
  local_174 = fVar2;
  local_170 = local_178;
  iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))(*(int **)(local_284[1] + 0x20),2);
  cVar11 = (**(code **)(*IAIPathfinding::instance + 0x78))
                     (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                      &local_17c);
  if (cVar11 != '\x01') {
    cVar11 = (**(code **)(*local_284 + 0x20))(local_284,&local_15c,extraout_EDX,extraout_EDX);
    if (cVar11 == '\0') goto LAB_0854d432;
    local_174 = local_15c;
    local_170 = local_154;
  }
  pfVar15 = (float *)(**(code **)(*piVar21 + 0x1c))(piVar21);
  local_184 = *pfVar15;
  local_180 = pfVar15[2];
  local_18c = (MapPos *)(local_184 - local_174);
  local_188 = (MapPos *)(local_180 - local_170);
  local_158 = pfVar15[1];
  local_15c = local_184;
  local_154 = local_180;
  local_14c = local_18c;
  local_148 = local_188;
  if (SQRT((float)local_18c * (float)local_18c + (float)local_188 * (float)local_188) <=
      *(float *)(this + 0xb8)) {
    iVar16 = (**(code **)(*piVar22 + 0x28))(piVar22);
    fVar2 = *(float *)(iVar16 + 0x20);
    iVar16 = (**(code **)(*piVar22 + 0x28))(piVar22);
    local_214 = 0.0;
    local_210 = 0.0;
    local_20c = -(fVar2 * *(float *)(this + 0x68));
    local_208 = -(*(float *)(this + 0x68) * *(float *)(iVar16 + 0x28));
    local_21c = local_20c + local_174;
    local_218 = local_208 + local_170;
    iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))(*(int **)(local_284[1] + 0x20),2)
    ;
    cVar11 = (**(code **)(*IAIPathfinding::instance + 0x4c))
                       (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                        &local_174,&local_21c,&local_214);
    fVar10 = local_154;
    fVar2 = local_15c;
    if (cVar11 == '\0') {
      fVar1 = *(float *)(this + 0xb8);
    }
    else {
      local_14c = (MapPos *)(local_15c - local_214);
      local_148 = (MapPos *)(local_154 - local_210);
      fVar1 = *(float *)(this + 0xb8);
      if (fVar1 <= SQRT((float)local_148 * (float)local_148 + (float)local_14c * (float)local_14c))
      {
        *(float *)(this + 0x38) = local_214;
        *(float *)(this + 0x40) = local_210;
        *(undefined4 *)(this + 0x3c) = 0;
        goto LAB_0854d554;
      }
    }
    fVar3 = local_15c - local_174;
    fVar4 = local_154 - local_170;
    local_13c = (float)(int)ROUND(local_174);
    local_134 = (int)ROUND(local_170);
    local_14c = (MapPos *)0x0;
    local_148 = (MapPos *)0x0;
    local_144 = 0;
    local_138 = 0.0;
    iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                       (*(int **)(local_284[1] + 0x20),2,local_284,local_284);
    (**(code **)(*IAIPathfinding::instance + 0xa0))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),&local_13c,
               *(undefined4 *)(this + 0x68),&local_14c);
    fVar5 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
    if ((fVar5 < _DAT_08674608) || (local_14c == local_148)) {
      this[0x6c] = (BAPAMoveToObjectFinding)0x0;
      for (pMVar17 = local_14c; pMVar17 != local_148; pMVar17 = pMVar17 + 0xc) {
      }
    }
    else {
      fVar5 = 1.0 / fVar5;
      fVar9 = 0.0;
      local_28c = local_148;
      for (pMVar17 = local_14c; pMVar17 != local_148; pMVar17 = pMVar17 + 0xc) {
        local_13c = fVar2 - (float)*(int *)pMVar17;
        local_138 = fVar10 - (float)*(int *)(pMVar17 + 8);
        fVar8 = local_13c * local_13c + local_138 * local_138;
        if (fVar1 * fVar1 < fVar8) {
          local_13c = (float)*(int *)pMVar17 - local_174;
          local_138 = (float)*(int *)(pMVar17 + 8) - local_170;
          fVar6 = 1.0 / SQRT(local_13c * local_13c + local_138 * local_138);
          fVar8 = fVar8 / (fVar1 * fVar1 * _DAT_08679588);
          fVar7 = 0.0;
          if ((0.0 <= fVar8) && (fVar7 = fVar8, 1.0 < fVar8)) {
            fVar7 = 1.0;
          }
          fVar7 = ABS(1.0 - (local_13c * fVar6 * fVar3 * fVar5 + fVar6 * local_138 * fVar4 * fVar5))
                  * fVar7;
          if (fVar9 < fVar7) {
            local_28c = pMVar17;
            fVar9 = fVar7;
          }
        }
      }
      if (local_28c != local_148) {
        iVar16 = *(int *)(local_28c + 8);
        *(float *)(this + 0x38) = (float)*(int *)local_28c;
        *(undefined4 *)(this + 0x3c) = 0;
        *(float *)(this + 0x40) = (float)iVar16;
        for (pMVar17 = local_14c; pMVar17 != local_148; pMVar17 = pMVar17 + 0xc) {
        }
        std::__simple_alloc<dice::bf::ai::MapPos,std::__default_alloc_template<true,0>>::deallocate
                  (local_14c,(local_144 - (int)local_14c >> 2) * -0x55555555);
        fVar2 = *(float *)(this + 0x68);
        goto LAB_0854d11d;
      }
      this[0x6c] = (BAPAMoveToObjectFinding)0x0;
      for (pMVar17 = local_14c; pMVar17 != local_148; pMVar17 = pMVar17 + 0xc) {
      }
    }
    std::__simple_alloc<dice::bf::ai::MapPos,std::__default_alloc_template<true,0>>::deallocate
              (local_14c,(local_144 - (int)local_14c >> 2) * -0x55555555);
    return;
  }
  local_19c = local_184;
  local_198 = local_180;
  local_194 = local_184;
  local_190 = local_180;
  iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                     (*(int **)(local_284[1] + 0x20),2,piVar22,piVar22);
  cVar11 = (**(code **)(*IAIPathfinding::instance + 0x78))
                     (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                      &local_194);
  if (cVar11 == '\x01') {
    *(float *)(this + 0x38) = local_15c;
    *(float *)(this + 0x3c) = local_158;
    *(float *)(this + 0x40) = local_154;
LAB_0854d554:
    fVar2 = *(float *)(this + 0x68);
    goto LAB_0854d11d;
  }
  cVar11 = '\0';
  if ((local_278 == (int *)0x0) ||
     (cVar12 = (**(code **)(*local_278 + 0x20))(local_278,this + 0x38,extraout_ECX,extraout_ECX),
     cVar12 == '\0')) {
LAB_0854d109:
    cVar11 = '\x01';
  }
  else {
    local_1a8 = *(undefined4 *)(this + 0x40);
    local_1ac = *(undefined4 *)(this + 0x38);
    local_1a4 = local_1ac;
    local_1a0 = local_1a8;
    iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                       (*(int **)(local_284[1] + 0x20),2,local_284,local_284);
    cVar12 = (**(code **)(*IAIPathfinding::instance + 0x78))
                       (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                        &local_1a4);
    if (cVar12 == '\0') goto LAB_0854d109;
    local_1b8 = local_154;
    local_1b0 = *(float *)(this + 0x40);
    local_1bc = local_15c;
    local_1b4 = *(float *)(this + 0x38);
    local_1c0 = (MapPos *)(local_154 - local_1b0);
    local_1c4 = (MapPos *)(local_15c - local_1b4);
    local_14c = local_1c4;
    local_148 = local_1c0;
    if (*(float *)(this + 0x68) * *(float *)(this + 0x68) <
        (float)local_1c0 * (float)local_1c0 + (float)local_1c4 * (float)local_1c4)
    goto LAB_0854d109;
  }
  if (cVar11 == '\0') {
    fVar2 = *(float *)(this + 0x68);
LAB_0854d11d:
    *(undefined4 *)(this + 0x54) = 0;
    this[0xa6] = (BAPAMoveToObjectFinding)0x0;
    if (local_280 <= fVar2) {
      fVar2 = local_280;
    }
    BVar13 = (BAPAMoveToObjectFinding)
             (**(code **)(**(int **)(this + 0xac) + 0xec))
                       (*(undefined4 *)(this + 0xac),this + 0x38,
                        (this[0xa7] == (BAPAMoveToObjectFinding)0x0) + '\x02',fVar2);
    this[0x6c] = BVar13;
    return;
  }
  local_1d4 = local_15c;
  local_1cc = 0.0;
  local_1c8 = 0.0;
  local_1d0 = local_154;
  iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                     (*(int **)(local_284[1] + 0x20),2,cVar11,cVar11);
  cVar11 = (**(code **)(*IAIPathfinding::instance + 0x54))
                     (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                      &local_1d4,&local_174,&local_1cc);
  if (cVar11 != '\0') {
    local_1dc = local_15c;
    local_1d8 = local_154;
    local_1e4 = (MapPos *)(local_1cc - local_15c);
    local_1e0 = (MapPos *)(local_1c8 - local_154);
    fVar2 = *(float *)(this + 0x68);
    local_14c = local_1e4;
    local_148 = local_1e0;
    if ((float)local_1e4 * (float)local_1e4 + (float)local_1e0 * (float)local_1e0 <= fVar2 * fVar2)
    {
      *(float *)(this + 0x38) = local_1cc;
      *(undefined4 *)(this + 0x3c) = 0;
      *(float *)(this + 0x40) = local_1c8;
      goto LAB_0854d11d;
    }
  }
  local_13c = (float)(int)ROUND(local_15c);
  local_134 = (int)ROUND(local_154);
  local_138 = 0.0;
  iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                     (*(int **)(local_284[1] + 0x20),2,local_284,local_284);
  cVar11 = (**(code **)(*IAIPathfinding::instance + 0x9c))
                     (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                      &local_13c,&local_14c);
  if (cVar11 == '\0') {
LAB_0854d320:
    this[0x6c] = (BAPAMoveToObjectFinding)0x0;
    return;
  }
  local_1ec = (float)(int)local_14c;
  local_1e8 = (float)local_144;
  local_1f4 = local_15c;
  local_1f0 = local_154;
  iVar16 = (**(code **)(**(int **)(local_284[1] + 0x20) + 0x98))
                     (*(int **)(local_284[1] + 0x20),2,&local_14c,&local_14c);
  cVar11 = (**(code **)(*IAIPathfinding::instance + 0x54))
                     (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),
                      &local_1f4,&local_1ec,&local_1cc);
  if (cVar11 != '\0') {
    local_1fc = local_15c;
    local_1f8 = local_154;
    local_204 = local_1cc - local_15c;
    local_200 = local_1c8 - local_154;
    fVar2 = *(float *)(this + 0x68);
    if (local_200 * local_200 + local_204 * local_204 <= fVar2 * fVar2) {
      *(float *)(this + 0x38) = local_1cc;
      *(undefined4 *)(this + 0x3c) = 0;
      *(float *)(this + 0x40) = local_1c8;
      local_13c = local_204;
      local_138 = local_200;
      goto LAB_0854d11d;
    }
  }
LAB_0854d432:
  this[0x6c] = (BAPAMoveToObjectFinding)0x0;
  return;
}


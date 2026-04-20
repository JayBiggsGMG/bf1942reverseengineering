// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x08270FA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::AreaObject::handleFrameUpdate(float) */

void dice::ref2::world::AreaObject::handleFrameUpdate(float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  int iVar15;
  int *piVar16;
  float *pfVar17;
  int iVar18;
  int local_108;
  float local_f4;
  int local_f0;
  float local_cc;
  float local_c8;
  float local_74;
  float local_70;
  
  iVar15 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  fVar2 = *(float *)(iVar15 + 0x30);
  uVar3 = *(undefined4 *)(iVar15 + 0x34);
  fVar4 = *(float *)(iVar15 + 0x38);
  piVar16 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
  pfVar17 = (float *)(**(code **)(*piVar16 + 0x38))(piVar16);
  fVar1 = pfVar17[2];
  fVar5 = *pfVar17;
  local_f4 = _DAT_08686030;
  local_74 = 0.0;
  local_70 = 0.0;
  iVar15 = *(int *)((int)param_1 + 0x104);
  iVar18 = *(int *)(iVar15 + 0x154) - *(int *)(iVar15 + 0x150) >> 3;
  if (2 < iVar18) {
    bVar14 = false;
    if ((((*(float *)(iVar15 + 0x160) <= fVar5 - fVar2) && (*(float *)(iVar15 + 0x164) <= 0.0)) &&
        (*(float *)(iVar15 + 0x168) <= fVar1 - fVar4)) &&
       (((fVar5 - fVar2 <= *(float *)(iVar15 + 0x16c) && (0.0 <= *(float *)(iVar15 + 0x170))) &&
        (fVar1 - fVar4 <= *(float *)(iVar15 + 0x174))))) {
      bVar14 = true;
    }
    if (bVar14) {
      local_f0 = 1;
      if (0 < iVar18) {
        local_108 = 0;
        do {
          pfVar17 = (float *)(local_108 + *(int *)(iVar15 + 0x150));
          fVar6 = fVar2 + *pfVar17;
          fVar7 = fVar4 + pfVar17[1];
          iVar15 = *(int *)((int)param_1 + 0x104);
          pfVar17 = (float *)((local_f0 % iVar18) * 8 + *(int *)(iVar15 + 0x150));
          local_c8 = fVar4 + pfVar17[1];
          local_cc = fVar2 + *pfVar17;
          fVar8 = local_cc - fVar6;
          fVar11 = local_c8 - fVar7;
          fVar13 = fVar1 - fVar7;
          fVar9 = fVar5 - fVar6;
          fVar12 = SQRT(fVar11 * fVar11 + fVar8 * fVar8);
          fVar10 = 1.0 / fVar12;
          fVar8 = fVar8 * fVar10;
          fVar11 = fVar11 * fVar10;
          fVar10 = fVar11 * fVar13 + fVar8 * fVar9;
          if (0.0 <= fVar10) {
            if (fVar10 <= fVar12) {
              local_cc = fVar6 + fVar8 * fVar10;
              local_c8 = fVar10 * fVar11 + fVar7;
              fVar8 = (local_c8 - fVar1) * (local_c8 - fVar1) +
                      (local_cc - fVar5) * (local_cc - fVar5);
            }
            else {
              fVar8 = (fVar1 - local_c8) * (fVar1 - local_c8) +
                      (fVar5 - local_cc) * (fVar5 - local_cc);
            }
          }
          else {
            fVar8 = fVar9 * fVar9 + fVar13 * fVar13;
            local_cc = fVar6;
            local_c8 = fVar7;
          }
          if (fVar8 < local_f4) {
            local_74 = local_cc;
            local_70 = local_c8;
            local_f4 = fVar8;
          }
          local_108 = local_108 + 8;
          local_f0 = local_f0 + 1;
        } while (local_f0 <= iVar18);
      }
      if (local_f4 < *(float *)(iVar15 + 0x15c) * *(float *)(iVar15 + 0x15c)) {
        if (*(int **)((int)param_1 + 0xf8) == (int *)0x0) {
          return;
        }
        *(float *)((int)param_1 + 0x138) = local_74;
        *(undefined4 *)((int)param_1 + 0x13c) = uVar3;
        *(float *)((int)param_1 + 0x140) = local_70;
        (**(code **)(**(int **)((int)param_1 + 0xf8) + 0x20))
                  (*(undefined4 *)((int)param_1 + 0xf8),(int)param_1 + 0x108,local_70,local_70);
        (**(code **)(**(int **)((int)param_1 + 0xf8) + 0x14))(*(int **)((int)param_1 + 0xf8));
        return;
      }
    }
    piVar16 = *(int **)((int)param_1 + 0xf8);
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 0x18))(piVar16);
    }
  }
  return;
}


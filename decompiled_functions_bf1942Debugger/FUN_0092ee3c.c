/*
 * Program: BF1942_r.exe
 * Function: FUN_0092ee3c
 * Entry: 0092ee3c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0092eeb1) */

int * FUN_0092ee3c(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float local_24;
  uint local_1c;
  float local_18;
  uint local_10;
  float local_c;
  float local_8;
  
  uVar16 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = fVar2 / fVar3;
    if (param_1 != 0) {
      do {
        ftol();
        uVar16 = uVar16 + 1;
      } while (uVar16 < param_1);
    }
    piVar9 = (int *)thunk_FUN_00494e6c();
    if (piVar9 != (int *)0x0) {
      iVar13 = 0;
      local_1c = 0;
      iVar15 = 4;
      iVar14 = iVar15;
      if (param_1 != 0) {
        do {
          local_8 = 0.0;
          local_10 = 0;
          fVar5 = (float)(int)local_1c;
          iVar15 = iVar14 + 4;
          if ((int)local_1c < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          do {
            fVar6 = (float)(int)local_10;
            if ((int)local_10 < 0) {
              fVar6 = fVar6 + 4.2949673e+09;
            }
            fVar6 = (fVar6 + fVar5) - 0.5;
            local_24 = fVar6 * fVar4;
            local_c = fVar4 + local_24;
            if (param_3 == 0) {
              if (local_24 < 0.0) {
                local_24 = 0.0;
              }
              if (fVar2 < local_c) {
                local_c = fVar2;
              }
            }
            floor((double)local_24);
            iVar10 = ftol();
            fVar7 = (float)iVar10;
            if (fVar7 < local_c) {
              iVar11 = iVar10 - param_2;
              do {
                local_18 = fVar7 + 1.0;
                if (iVar10 < 0) {
                  iVar12 = iVar10 + param_2;
                }
                else {
                  iVar12 = iVar11;
                  if (iVar10 < param_2) {
                    iVar12 = iVar10;
                  }
                }
                if (iVar12 != iVar13) {
                  if (1e-05 < local_8) {
                    piVar1 = (int *)(iVar15 + (int)piVar9);
                    *piVar1 = iVar13;
                    iVar15 = iVar15 + 8;
                    piVar1[1] = (int)local_8;
                  }
                  local_8 = 0.0;
                  iVar13 = iVar12;
                }
                if (fVar7 < local_24) {
                  fVar7 = local_24;
                }
                if (local_c < local_18) {
                  local_18 = local_c;
                }
                if (param_3 == 0) {
                  if (0.0 <= fVar6) {
                    if (fVar6 + 1.0 < fVar3) goto LAB_0092f063;
                    fVar8 = 0.0;
                  }
                  else {
                    fVar8 = 1.0;
                  }
                }
                else {
LAB_0092f063:
                  fVar8 = (local_18 + fVar7) * (0.5 / fVar4) - fVar6;
                }
                if (local_10 != 0) {
                  fVar8 = 1.0 - fVar8;
                }
                iVar10 = iVar10 + 1;
                iVar11 = iVar11 + 1;
                local_8 = (local_18 - fVar7) * fVar8 + local_8;
                fVar7 = (float)iVar10;
              } while (fVar7 < local_c);
            }
            local_10 = local_10 + 1;
          } while (local_10 < 2);
          if (1e-05 < local_8) {
            piVar1 = (int *)(iVar15 + (int)piVar9);
            iVar15 = iVar15 + 8;
            *piVar1 = iVar13;
            piVar1[1] = (int)local_8;
          }
          local_1c = local_1c + 1;
          *(int *)(iVar14 + (int)piVar9) = iVar15 - iVar14;
          iVar14 = iVar15;
        } while (local_1c < param_1);
      }
      *piVar9 = iVar15;
      return piVar9;
    }
  }
  return (int *)0x0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba3bf
 * Entry: 005ba3bf
 * Naming: address-based
 */


void FUN_005ba3bf(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_ECX;
  float *pfVar11;
  uint uStack00000004;
  
  piVar3 = (int *)thunk_FUN_004202ba();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x40))();
    piVar3 = *(int **)(iVar4 + 4);
    piVar2 = (int *)*piVar3;
    while (piVar2 != piVar3) {
      piVar3 = (int *)piVar2[4];
      if (piVar3 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar3 + 0x58))();
        piVar3 = *(int **)(iVar5 + 4);
        if (piVar3 != *(int **)(iVar5 + 8)) {
          do {
            iVar7 = *piVar3;
            iVar6 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
            if ((iVar6 == 0x9497) ||
               (iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))(), iVar7 == 0x9494)) {
              uStack00000004 = 0;
              iVar7 = thunk_FUN_00473733();
              if (iVar7 != 0) {
                do {
                  iVar7 = uStack00000004 * 4;
                  if ((*(int *)(iVar7 + *(int *)(in_ECX + 0x138)) == 0) ||
                     (iVar6 = *(int *)(*(int *)(in_ECX + 0x11c) + 500), iVar8 = FUN_005b0998(),
                     iVar8 == *(int *)(iVar7 + iVar6))) {
                    pfVar11 = (float *)(iVar7 + *(int *)(in_ECX + 0x128));
                    if (*pfVar11 == -1.0) {
                      FUN_005b33b5(*(undefined4 *)(*(int *)(in_ECX + 0x138) + iVar7));
                    }
                    else {
                      piVar1 = (int *)(*(int *)(in_ECX + 0x138) + iVar7);
                      if (*pfVar11 <= (float)*piVar1) {
                        uVar9 = FUN_00921ea8();
                        iVar6 = FUN_005b33b5(uVar9);
                        pfVar11 = (float *)(*(int *)(in_ECX + 0x128) + iVar7);
                        *pfVar11 = *pfVar11 - (*pfVar11 - (float)iVar6);
                      }
                      else {
                        iVar6 = FUN_005b33b5(*piVar1);
                        pfVar11 = (float *)(*(int *)(in_ECX + 0x128) + iVar7);
                        *pfVar11 = *pfVar11 -
                                   (float)(*(int *)(*(int *)(in_ECX + 0x138) + iVar7) - iVar6);
                      }
                    }
                  }
                  uStack00000004 = uStack00000004 + 1;
                  uVar10 = thunk_FUN_00473733();
                } while (uStack00000004 < uVar10);
              }
            }
            piVar3 = piVar3 + 1;
          } while (piVar3 != *(int **)(iVar5 + 8));
        }
      }
      thunk_FUN_0046e20d();
      piVar3 = *(int **)(iVar4 + 4);
    }
  }
  return;
}



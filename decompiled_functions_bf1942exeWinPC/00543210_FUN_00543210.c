// Function: FUN_00543210
// Address: 00543210


void __fastcall FUN_00543210(int param_1)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piStack00000004;
  
  piVar4 = (int *)FUN_00406840();
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x40))();
    piStack00000004 = (int *)**(int **)(iVar5 + 4);
    if (piStack00000004 != *(int **)(iVar5 + 4)) {
      do {
        if ((int *)piStack00000004[4] != (int *)0x0) {
          iVar6 = (**(code **)(*(int *)piStack00000004[4] + 0x58))();
          piVar4 = *(int **)(iVar6 + 4);
          if (piVar4 != *(int **)(iVar6 + 8)) {
            do {
              iVar8 = *piVar4;
              iVar7 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
              if ((iVar7 == DAT_008dcd20) ||
                 (iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))(), iVar8 == DAT_008dcd14)) {
                uVar10 = 0;
                while ((*(int *)(param_1 + 0x128) != 0 &&
                       (uVar10 < (uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2))))
                {
                  if ((*(int *)(*(int *)(param_1 + 0x138) + uVar10 * 4) == 0) ||
                     (iVar8 = *(int *)(*(int *)(param_1 + 0x11c) + 500), iVar7 = FUN_005396b0(),
                     iVar7 == *(int *)(iVar8 + uVar10 * 4))) {
                    pfVar1 = (float *)(*(int *)(param_1 + 0x128) + uVar10 * 4);
                    if (*pfVar1 == -1.0) {
                      FUN_0053c100(*(undefined4 *)(*(int *)(param_1 + 0x138) + uVar10 * 4));
                      uVar10 = uVar10 + 1;
                    }
                    else {
                      if (*pfVar1 <= (float)*(int *)(*(int *)(param_1 + 0x138) + uVar10 * 4)) {
                        uVar9 = FUN_00804af0();
                        iVar8 = FUN_0053c100(uVar9);
                        pfVar1 = (float *)(*(int *)(param_1 + 0x128) + uVar10 * 4);
                        *pfVar1 = *pfVar1 - (*pfVar1 - (float)iVar8);
                        goto LAB_00543382;
                      }
                      iVar7 = FUN_0053c100(*(undefined4 *)(*(int *)(param_1 + 0x138) + uVar10 * 4));
                      pfVar1 = (float *)(*(int *)(param_1 + 0x128) + uVar10 * 4);
                      iVar8 = uVar10 * 4;
                      uVar10 = uVar10 + 1;
                      *pfVar1 = *pfVar1 - (float)(*(int *)(*(int *)(param_1 + 0x138) + iVar8) -
                                                 iVar7);
                    }
                  }
                  else {
LAB_00543382:
                    uVar10 = uVar10 + 1;
                  }
                }
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != *(int **)(iVar6 + 8));
          }
        }
        if (*(char *)((int)piStack00000004 + 0x15) == '\0') {
          piVar4 = (int *)piStack00000004[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar2 = *(char *)(*piVar4 + 0x15);
            piStack00000004 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar4 + 0x15);
              piStack00000004 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar2 = *(char *)(piStack00000004[1] + 0x15);
            piVar3 = (int *)piStack00000004[1];
            piVar4 = piStack00000004;
            while ((piStack00000004 = piVar3, cVar2 == '\0' && (piVar4 == (int *)piStack00000004[2])
                   )) {
              cVar2 = *(char *)(piStack00000004[1] + 0x15);
              piVar3 = (int *)piStack00000004[1];
              piVar4 = piStack00000004;
            }
          }
        }
      } while (piStack00000004 != *(int **)(iVar5 + 4));
    }
  }
  return;
}



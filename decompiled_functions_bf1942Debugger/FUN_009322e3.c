/*
 * Program: BF1942_r.exe
 * Function: FUN_009322e3
 * Entry: 009322e3
 * Naming: address-based
 */


undefined4 FUN_009322e3(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int *extraout_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  int unaff_EBP;
  float *pfVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  
  FUN_00922500();
  iVar4 = extraout_ECX[1];
  iVar1 = *(int *)(iVar4 + 0x1060);
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  if ((iVar1 != 1) || (*(int *)(*extraout_ECX + 0x1060) != 1)) {
    uVar11 = 0x80004005;
    goto LAB_00932676;
  }
  uVar6 = extraout_ECX[2];
  piVar3 = (int *)FUN_0092ee3c(*(undefined4 *)(*extraout_ECX + 0x1058),
                               *(undefined4 *)(iVar4 + 0x1058),~(uVar6 >> 0x10) & 1);
  *(int **)(unaff_EBP + -0x38) = piVar3;
  if (piVar3 == (int *)0x0) {
LAB_00932638:
    uVar11 = 0x80004005;
  }
  else {
    iVar4 = FUN_0092ee3c(*(undefined4 *)(*extraout_ECX + 0x105c),
                         *(undefined4 *)(extraout_ECX[1] + 0x105c),~(uVar6 >> 0x11) & 1);
    *(int *)(unaff_EBP + -0x20) = iVar4;
    if (iVar4 == 0) goto LAB_00932638;
    *(int *)(unaff_EBP + -0x2c) = *piVar3 + (int)piVar3;
    piVar12 = (int *)(**(int **)(unaff_EBP + -0x20) + (int)*(int **)(unaff_EBP + -0x20));
    iVar4 = *(int *)(extraout_ECX[1] + 0x105c);
    *(int **)(unaff_EBP + -0x44) = piVar12;
    piVar3 = (int *)thunk_FUN_00494e6c(iVar4 * 0xc + 4);
    *(int **)(unaff_EBP + -0x40) = piVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      iVar4 = *(int *)(unaff_EBP + -0x14);
    }
    else {
      *piVar3 = iVar4;
      *(int **)(unaff_EBP + -0x34) = piVar3 + 1;
      _eh_vector_constructor_iterator_
                (piVar3 + 1,0xc,iVar4,(_func_void_void_ptr *)&LAB_0092ee26,
                 (_func_void_void_ptr *)&LAB_0092ee33);
      iVar4 = *(int *)(unaff_EBP + -0x34);
      *(int *)(unaff_EBP + -0x14) = iVar4;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(int *)(unaff_EBP + -0x34) = iVar4;
    if (iVar4 == 0) {
LAB_00932631:
      uVar11 = 0x8007000e;
    }
    else {
      iVar4 = *(int *)(*extraout_ECX + 0x1058);
      pvVar5 = (void *)thunk_FUN_00494e6c(iVar4 << 4);
      *(void **)(unaff_EBP + -0x3c) = pvVar5;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      if (pvVar5 == (void *)0x0) {
        *(undefined4 *)(unaff_EBP + -0x24) = 0;
        iVar4 = *(int *)(unaff_EBP + -0x24);
      }
      else {
        _vector_constructor_iterator_(pvVar5,0x10,iVar4,(_func_void_ptr_void_ptr *)&LAB_00928c89);
        iVar4 = *(int *)(unaff_EBP + -0x3c);
        *(int *)(unaff_EBP + -0x24) = iVar4;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x3c) = iVar4;
      if (iVar4 == 0) goto LAB_00932631;
      piVar3 = (int *)(*(int *)(unaff_EBP + -0x20) + 4);
      *(int **)(unaff_EBP + -0x30) = piVar3;
      while (piVar3 < piVar12) {
        piVar8 = (int *)(*piVar3 + (int)piVar3);
        for (piVar7 = piVar3 + 1; piVar3 = piVar8, piVar7 < piVar8; piVar7 = piVar7 + 2) {
          piVar3 = (int *)(*(int *)(unaff_EBP + -0x14) + 8 + *piVar7 * 0xc);
          *piVar3 = *piVar3 + 1;
        }
      }
      piVar3 = *(int **)(unaff_EBP + -0x30);
      *(undefined4 *)(unaff_EBP + -0x28) = 0;
      if (piVar3 < piVar12) {
        do {
          iVar4 = *piVar3;
          piVar12 = piVar3 + 1;
          *(int **)(unaff_EBP + -0x1c) = (int *)(iVar4 + (int)piVar3);
          *(int **)(unaff_EBP + -0x30) = piVar12;
          piVar3 = (int *)(iVar4 + (int)piVar3);
          while (*(int **)(unaff_EBP + -0x10) = piVar12, piVar12 < piVar3) {
            piVar12 = (int *)(*(int *)(unaff_EBP + -0x14) + *piVar12 * 0xc);
            if (*piVar12 == 0) {
              piVar3 = *(int **)(unaff_EBP + -0x18);
              if (piVar3 == (int *)0x0) {
                iVar4 = *(int *)(extraout_ECX[1] + 0x1058);
                pvVar5 = (void *)thunk_FUN_00494e6c(iVar4 << 4);
                *(void **)(unaff_EBP + -0x40) = pvVar5;
                *(undefined4 *)(unaff_EBP + -4) = 2;
                if (pvVar5 == (void *)0x0) {
                  iVar4 = 0;
                }
                else {
                  _vector_constructor_iterator_
                            (pvVar5,0x10,iVar4,(_func_void_ptr_void_ptr *)&LAB_00928c89);
                  iVar4 = *(int *)(unaff_EBP + -0x40);
                }
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                *piVar12 = iVar4;
                if (iVar4 == 0) goto LAB_00932631;
              }
              else {
                *piVar12 = *piVar3;
                *piVar3 = 0;
                *(int *)(unaff_EBP + -0x18) = piVar3[1];
              }
              piVar3 = *(int **)(unaff_EBP + -0x1c);
              puVar13 = (undefined4 *)*piVar12;
              for (uVar6 = (uint)(*(int *)(extraout_ECX[1] + 0x1058) << 4) >> 2; uVar6 != 0;
                  uVar6 = uVar6 - 1) {
                *puVar13 = 0;
                puVar13 = puVar13 + 1;
              }
              for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
                *(undefined1 *)puVar13 = 0;
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
            }
            piVar12 = (int *)(*(int *)(unaff_EBP + -0x10) + 8);
          }
          iVar4 = *(int *)(unaff_EBP + -0x24);
          (**(code **)(*(int *)*extraout_ECX + 4))(*(undefined4 *)(unaff_EBP + -0x28),0,iVar4);
          piVar12 = (int *)(*(int *)(unaff_EBP + -0x38) + 4);
          if (piVar12 < *(int **)(unaff_EBP + -0x2c)) {
            pfVar9 = (float *)(iVar4 + 8);
            do {
              piVar7 = *(int **)(unaff_EBP + -0x30);
              piVar8 = (int *)(*piVar12 + (int)piVar12);
              *(int **)(unaff_EBP + -0x10) = piVar7;
              if (piVar7 < piVar3) {
                *(int **)(unaff_EBP + -0x40) = piVar12 + 1;
                while( true ) {
                  iVar4 = *(int *)(*(int *)(unaff_EBP + -0x14) + *piVar7 * 0xc);
                  piVar12 = *(int **)(unaff_EBP + -0x40);
                  if (piVar12 < piVar8) {
                    do {
                      fVar2 = (float)piVar12[1] * *(float *)(*(int *)(unaff_EBP + -0x10) + 4);
                      pfVar10 = (float *)(*piVar12 * 0x10 + iVar4);
                      *pfVar10 = fVar2 * pfVar9[-2] + *pfVar10;
                      pfVar10 = (float *)(*piVar12 * 0x10 + 4 + iVar4);
                      *pfVar10 = fVar2 * pfVar9[-1] + *pfVar10;
                      pfVar10 = (float *)(*piVar12 * 0x10 + 8 + iVar4);
                      *pfVar10 = fVar2 * *pfVar9 + *pfVar10;
                      pfVar10 = (float *)(*piVar12 * 0x10 + 0xc + iVar4);
                      piVar12 = piVar12 + 2;
                      *pfVar10 = fVar2 * pfVar9[1] + *pfVar10;
                    } while (piVar12 < piVar8);
                    piVar3 = *(int **)(unaff_EBP + -0x1c);
                  }
                  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 8;
                  if (piVar3 <= *(int **)(unaff_EBP + -0x10)) break;
                  piVar7 = *(int **)(unaff_EBP + -0x10);
                }
              }
              pfVar9 = pfVar9 + 4;
              piVar12 = piVar8;
            } while (piVar8 < *(int **)(unaff_EBP + -0x2c));
          }
          piVar12 = *(int **)(unaff_EBP + -0x30);
          if (piVar12 < piVar3) {
            do {
              puVar13 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + *piVar12 * 0xc);
              piVar3 = puVar13 + 2;
              *piVar3 = *piVar3 + -1;
              if (*piVar3 == 0) {
                (**(code **)(*(int *)extraout_ECX[1] + 8))(*piVar12,0,*puVar13);
                puVar13[1] = *(undefined4 *)(unaff_EBP + -0x18);
                *(undefined4 **)(unaff_EBP + -0x18) = puVar13;
              }
              piVar12 = piVar12 + 2;
            } while (piVar12 < *(int **)(unaff_EBP + -0x1c));
            piVar3 = *(int **)(unaff_EBP + -0x1c);
          }
          *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
        } while (piVar3 < *(int **)(unaff_EBP + -0x44));
      }
      uVar11 = 0;
    }
  }
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    FUN_0092f0f9(3);
  }
  thunk_FUN_00494f3a(*(undefined4 *)(unaff_EBP + -0x20));
  thunk_FUN_00494f3a(*(undefined4 *)(unaff_EBP + -0x38));
  thunk_FUN_00494f3a(*(undefined4 *)(unaff_EBP + -0x3c));
  thunk_FUN_00494f3a(0);
LAB_00932676:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar11;
}



// Function: FUN_0080dce4
// Address: 0080dce4


undefined4 FUN_0080dce4(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *extraout_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int unaff_EBP;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  
  FUN_00838780();
  iVar3 = extraout_ECX[1];
  iVar4 = *(int *)(iVar3 + 0x1060);
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  if ((iVar4 != 1) || (*(int *)(*extraout_ECX + 0x1060) != 1)) {
    uVar10 = 0x80004005;
    goto LAB_0080e077;
  }
  uVar5 = extraout_ECX[2];
  piVar2 = (int *)FUN_0080a909(*(undefined4 *)(*extraout_ECX + 0x1058),
                               *(undefined4 *)(iVar3 + 0x1058),~(uVar5 >> 0x10) & 1);
  *(int **)(unaff_EBP + -0x38) = piVar2;
  if (piVar2 == (int *)0x0) {
LAB_0080e039:
    uVar10 = 0x80004005;
  }
  else {
    iVar3 = FUN_0080a909(*(undefined4 *)(*extraout_ECX + 0x105c),
                         *(undefined4 *)(extraout_ECX[1] + 0x105c),~(uVar5 >> 0x11) & 1);
    *(int *)(unaff_EBP + -0x20) = iVar3;
    if (iVar3 == 0) goto LAB_0080e039;
    *(int *)(unaff_EBP + -0x2c) = *piVar2 + (int)piVar2;
    piVar11 = (int *)(**(int **)(unaff_EBP + -0x20) + (int)*(int **)(unaff_EBP + -0x20));
    iVar3 = *(int *)(extraout_ECX[1] + 0x105c);
    *(int **)(unaff_EBP + -0x44) = piVar11;
    piVar2 = (int *)FUN_0045baf0(iVar3 * 0xc + 4);
    *(int **)(unaff_EBP + -0x40) = piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (piVar2 == (int *)0x0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      iVar3 = *(int *)(unaff_EBP + -0x14);
    }
    else {
      *piVar2 = iVar3;
      *(int **)(unaff_EBP + -0x34) = piVar2 + 1;
      _eh_vector_constructor_iterator_
                (piVar2 + 1,0xc,iVar3,(_func_void_void_ptr *)&LAB_0080a8f3,
                 (_func_void_void_ptr *)&LAB_0080a900);
      iVar3 = *(int *)(unaff_EBP + -0x34);
      *(int *)(unaff_EBP + -0x14) = iVar3;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(int *)(unaff_EBP + -0x34) = iVar3;
    if (iVar3 == 0) {
LAB_0080e032:
      uVar10 = 0x8007000e;
    }
    else {
      iVar3 = *(int *)(*extraout_ECX + 0x1058);
      iVar4 = FUN_0045baf0(iVar3 << 4);
      *(int *)(unaff_EBP + -0x3c) = iVar4;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_EBP + -0x24) = 0;
        iVar3 = *(int *)(unaff_EBP + -0x24);
      }
      else {
        FUN_00401140(iVar4,0x10,iVar3,&LAB_0080a30a);
        iVar3 = *(int *)(unaff_EBP + -0x3c);
        *(int *)(unaff_EBP + -0x24) = iVar3;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x3c) = iVar3;
      if (iVar3 == 0) goto LAB_0080e032;
      piVar2 = (int *)(*(int *)(unaff_EBP + -0x20) + 4);
      *(int **)(unaff_EBP + -0x30) = piVar2;
      while (piVar2 < piVar11) {
        piVar7 = (int *)(*piVar2 + (int)piVar2);
        for (piVar6 = piVar2 + 1; piVar2 = piVar7, piVar6 < piVar7; piVar6 = piVar6 + 2) {
          piVar2 = (int *)(*(int *)(unaff_EBP + -0x14) + 8 + *piVar6 * 0xc);
          *piVar2 = *piVar2 + 1;
        }
      }
      piVar2 = *(int **)(unaff_EBP + -0x30);
      *(undefined4 *)(unaff_EBP + -0x28) = 0;
      if (piVar2 < piVar11) {
        do {
          iVar3 = *piVar2;
          piVar11 = piVar2 + 1;
          *(int **)(unaff_EBP + -0x1c) = (int *)(iVar3 + (int)piVar2);
          *(int **)(unaff_EBP + -0x30) = piVar11;
          piVar2 = (int *)(iVar3 + (int)piVar2);
          while (*(int **)(unaff_EBP + -0x10) = piVar11, piVar11 < piVar2) {
            piVar11 = (int *)(*(int *)(unaff_EBP + -0x14) + *piVar11 * 0xc);
            if (*piVar11 == 0) {
              piVar2 = *(int **)(unaff_EBP + -0x18);
              if (piVar2 == (int *)0x0) {
                iVar3 = *(int *)(extraout_ECX[1] + 0x1058);
                iVar4 = FUN_0045baf0(iVar3 << 4);
                *(int *)(unaff_EBP + -0x40) = iVar4;
                *(undefined4 *)(unaff_EBP + -4) = 2;
                if (iVar4 == 0) {
                  iVar3 = 0;
                }
                else {
                  FUN_00401140(iVar4,0x10,iVar3,&LAB_0080a30a);
                  iVar3 = *(int *)(unaff_EBP + -0x40);
                }
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                *piVar11 = iVar3;
                if (iVar3 == 0) goto LAB_0080e032;
              }
              else {
                *piVar11 = *piVar2;
                *piVar2 = 0;
                *(int *)(unaff_EBP + -0x18) = piVar2[1];
              }
              piVar2 = *(int **)(unaff_EBP + -0x1c);
              puVar12 = (undefined4 *)*piVar11;
              for (uVar5 = (uint)(*(int *)(extraout_ECX[1] + 0x1058) << 4) >> 2; uVar5 != 0;
                  uVar5 = uVar5 - 1) {
                *puVar12 = 0;
                puVar12 = puVar12 + 1;
              }
              for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar12 = 0;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              }
            }
            piVar11 = (int *)(*(int *)(unaff_EBP + -0x10) + 8);
          }
          iVar3 = *(int *)(unaff_EBP + -0x24);
          (**(code **)(*(int *)*extraout_ECX + 4))(*(undefined4 *)(unaff_EBP + -0x28),0,iVar3);
          piVar11 = (int *)(*(int *)(unaff_EBP + -0x38) + 4);
          if (piVar11 < *(int **)(unaff_EBP + -0x2c)) {
            pfVar8 = (float *)(iVar3 + 8);
            do {
              piVar6 = *(int **)(unaff_EBP + -0x30);
              piVar7 = (int *)(*piVar11 + (int)piVar11);
              *(int **)(unaff_EBP + -0x10) = piVar6;
              if (piVar6 < piVar2) {
                *(int **)(unaff_EBP + -0x40) = piVar11 + 1;
                while( true ) {
                  iVar3 = *(int *)(*(int *)(unaff_EBP + -0x14) + *piVar6 * 0xc);
                  piVar11 = *(int **)(unaff_EBP + -0x40);
                  if (piVar11 < piVar7) {
                    do {
                      fVar1 = (float)piVar11[1] * *(float *)(*(int *)(unaff_EBP + -0x10) + 4);
                      pfVar9 = (float *)(*piVar11 * 0x10 + iVar3);
                      *pfVar9 = fVar1 * pfVar8[-2] + *pfVar9;
                      pfVar9 = (float *)(*piVar11 * 0x10 + 4 + iVar3);
                      *pfVar9 = fVar1 * pfVar8[-1] + *pfVar9;
                      pfVar9 = (float *)(*piVar11 * 0x10 + 8 + iVar3);
                      *pfVar9 = fVar1 * *pfVar8 + *pfVar9;
                      pfVar9 = (float *)(*piVar11 * 0x10 + 0xc + iVar3);
                      piVar11 = piVar11 + 2;
                      *pfVar9 = fVar1 * pfVar8[1] + *pfVar9;
                    } while (piVar11 < piVar7);
                    piVar2 = *(int **)(unaff_EBP + -0x1c);
                  }
                  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 8;
                  if (piVar2 <= *(int **)(unaff_EBP + -0x10)) break;
                  piVar6 = *(int **)(unaff_EBP + -0x10);
                }
              }
              pfVar8 = pfVar8 + 4;
              piVar11 = piVar7;
            } while (piVar7 < *(int **)(unaff_EBP + -0x2c));
          }
          piVar11 = *(int **)(unaff_EBP + -0x30);
          if (piVar11 < piVar2) {
            do {
              puVar12 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) + *piVar11 * 0xc);
              piVar2 = puVar12 + 2;
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                (**(code **)(*(int *)extraout_ECX[1] + 8))(*piVar11,0,*puVar12);
                puVar12[1] = *(undefined4 *)(unaff_EBP + -0x18);
                *(undefined4 **)(unaff_EBP + -0x18) = puVar12;
              }
              piVar11 = piVar11 + 2;
            } while (piVar11 < *(int **)(unaff_EBP + -0x1c));
            piVar2 = *(int **)(unaff_EBP + -0x1c);
          }
          *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
        } while (piVar2 < *(int **)(unaff_EBP + -0x44));
      }
      uVar10 = 0;
    }
  }
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    FUN_0080abc6(3);
  }
  FUN_0045bb60(*(undefined4 *)(unaff_EBP + -0x20));
  FUN_0045bb60(*(undefined4 *)(unaff_EBP + -0x38));
  FUN_0045bb60(*(undefined4 *)(unaff_EBP + -0x3c));
  FUN_0045bb60(0);
LAB_0080e077:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar10;
}



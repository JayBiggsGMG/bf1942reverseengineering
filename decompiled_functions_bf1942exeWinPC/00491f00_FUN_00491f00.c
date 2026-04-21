// Function: FUN_00491f00
// Address: 00491f00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00491f00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int *piStack_38;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  iVar9 = (**(code **)(*DAT_009a9390 + 0x5c))();
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x170) + 0x38))();
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x34))();
    fStack_20 = pfVar11[1];
    fStack_24 = *pfVar11;
    fStack_1c = pfVar11[2];
  }
  piStack_38 = (int *)**(int **)(iVar9 + 4);
  fVar1 = (float)((float10)_DAT_009a2160 * (float10)_DAT_008d1a40);
  if (piStack_38 != *(int **)(iVar9 + 4)) {
    do {
      iVar5 = piStack_38[4];
      iVar13 = *(int *)(iVar5 + 0x10);
      if ((*(char *)(**(int **)(iVar13 + 4) + 0xc) != '\0') && (iVar13 != *(int *)(iVar5 + 0x14))) {
        do {
          piVar10 = *(int **)(iVar13 + 4);
          if (piVar10 != *(int **)(iVar13 + 8)) {
            do {
              piVar6 = *(int **)(*piVar10 + 0x18);
              if (((piVar6 != (int *)0x0) &&
                  (iVar7 = piVar6[2], iVar12 = (**(code **)(**(int **)(param_1 + 0x170) + 0x38))(),
                  iVar7 != iVar12)) &&
                 ((int *)piVar6[2] != *(int **)(*(int *)(param_1 + 0x170) + 0x98))) {
                pfVar11 = (float *)(**(code **)(*(int *)piVar6[2] + 0x34))();
                fVar2 = *pfVar11;
                fVar3 = pfVar11[1];
                fVar4 = pfVar11[2];
                cVar8 = (**(code **)(*(int *)(param_1 + 0x144) + 0x74))();
                if ((cVar8 == '\0') ||
                   ((fVar2 - fStack_24) * (fVar2 - fStack_24) +
                    (fVar3 - fStack_20) * (fVar3 - fStack_20) +
                    (fVar4 - fStack_1c) * (fVar4 - fStack_1c) <=
                    *(float *)(param_1 + 0x228) * *(float *)(param_1 + 0x228))) {
                  *(undefined1 *)(piVar6 + 3) = 0;
                }
                else {
                  *(undefined1 *)(piVar6 + 3) = 1;
                }
                (**(code **)(*piVar6 + 0xc))(fVar1);
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != *(int **)(iVar13 + 8));
          }
          iVar13 = iVar13 + 0x10;
        } while (iVar13 != *(int *)(iVar5 + 0x14));
      }
      if (*(char *)((int)piStack_38 + 0x15) == '\0') {
        piVar10 = (int *)piStack_38[2];
        if (*(char *)((int)piVar10 + 0x15) == '\0') {
          cVar8 = *(char *)(*piVar10 + 0x15);
          piStack_38 = piVar10;
          piVar10 = (int *)*piVar10;
          while (cVar8 == '\0') {
            cVar8 = *(char *)(*piVar10 + 0x15);
            piStack_38 = piVar10;
            piVar10 = (int *)*piVar10;
          }
        }
        else {
          cVar8 = *(char *)(piStack_38[1] + 0x15);
          piVar6 = (int *)piStack_38[1];
          piVar10 = piStack_38;
          while ((piStack_38 = piVar6, cVar8 == '\0' && (piVar10 == (int *)piStack_38[2]))) {
            cVar8 = *(char *)(piStack_38[1] + 0x15);
            piVar6 = (int *)piStack_38[1];
            piVar10 = piStack_38;
          }
        }
      }
    } while (piStack_38 != *(int **)(iVar9 + 4));
  }
  iVar9 = *(int *)(param_1 + 0x170);
  if ((((iVar9 != 0) && (*(char *)(iVar9 + 0xa9) == '\0')) && (DAT_00990340 == '\0')) &&
     ((*(int *)(iVar9 + 0xa4) != 0 && (iVar9 = *(int *)(*(int *)(iVar9 + 0xa4) + 0x68), iVar9 != 0))
     )) {
    (**(code **)(**(int **)(iVar9 + 0x18) + 0xc))(fVar1);
  }
  if ((*(int **)(param_1 + 0x170) != (int *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(param_1 + 0x170) + 0x38))(), *(int *)(iVar9 + 0x4c) != 0)) {
    iVar9 = (**(code **)(**(int **)(param_1 + 0x170) + 0x38))();
    iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
    if ((iVar9 == DAT_008dcd10) && (*(char *)((int)DAT_009a9390 + 0x51) != '\0')) {
      iVar9 = (**(code **)(**(int **)(param_1 + 0x170) + 0x38))();
      (**(code **)(**(int **)(*(int *)(iVar9 + 0x68) + 0x18) + 0xc))(fVar1);
    }
  }
  return 1;
}



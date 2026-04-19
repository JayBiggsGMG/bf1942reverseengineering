// Function: FUN_0048d2c0
// Address: 0048d2c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0048d2c0(int *param_1,float param_2,float param_3,float param_4,float param_5,int *param_6
                  )

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_ESI;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_8;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 8))(DAT_008de480);
    if ((piVar3 != (int *)0x0) &&
       ((iVar4 = (**(code **)(*piVar3 + 0x78))(), iVar4 == 0 ||
        ((iVar4 = (**(code **)(*piVar3 + 0x78))(), iVar4 == 2 &&
         (iVar4 = (**(code **)(*piVar3 + 0x88))(), iVar4 != 0x24)))))) {
      iVar4 = (**(code **)(*DAT_0097d76c + 0x2c))();
      puVar12 = *(undefined4 **)(iVar4 + 4);
      if (puVar12 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)*puVar12;
      }
      if (puVar9 != puVar12) {
        do {
          piVar3 = (int *)FUN_00406a20();
          if ((*(char *)((int)piVar3 + 0xa9) != '\0') &&
             (cVar2 = (**(code **)(*piVar3 + 0x58))(), cVar2 == '\0')) {
            iVar5 = (**(code **)(*piVar3 + 0x38))();
            iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
            if (iVar5 == DAT_008dcd10) {
              piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
              pfVar6 = (float *)(**(code **)(*piVar3 + 0x34))();
              if ((*pfVar6 - (float)param_1) * (*pfVar6 - (float)param_1) +
                  (pfVar6[1] - param_2) * (pfVar6[1] - param_2) +
                  (pfVar6[2] - param_3) * (pfVar6[2] - param_3) < _DAT_008d8f34) {
                return (int *)0x0;
              }
            }
          }
          puVar9 = (undefined4 *)*puVar9;
        } while (puVar9 != *(undefined4 **)(iVar4 + 4));
      }
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x2c))();
    if (piVar3 != (int *)0x0) {
      if ((((((float)param_1 != _DAT_008c41ac) || (param_2 != _DAT_008c41ac)) ||
           (param_3 != _DAT_008c41ac)) || ((param_4 != _DAT_008c41ac || (param_5 != _DAT_008c41ac)))
          ) || ((float)param_6 != _DAT_008c41ac)) {
        (**(code **)(*piVar3 + 0x38))(&param_1);
        FUN_0040f6c0();
      }
      (**(code **)(*piVar3 + 0x28))(0x40000,0);
      (**(code **)(*piVar3 + 0x10))();
      if (piVar3[0x1a] != 0) {
        *(undefined1 *)(piVar3[0x1a] + 0x14) = 1;
        if (param_6 == (int *)0x0) {
          (**(code **)(*DAT_009a9390 + 0x14))(piVar3);
        }
        else {
          (**(code **)(*DAT_009a9390 + 0x10))(piVar3,param_6);
        }
        iVar4 = (**(code **)(*piVar1 + 0xc))();
        if (iVar4 == DAT_008dcd1c) {
          (**(code **)(*piVar3 + 0xe8))();
        }
        param_6 = (int *)**(int **)(unaff_ESI + 0x150);
        if (param_6 != *(int **)(unaff_ESI + 0x150)) {
          do {
            if ((param_5._0_1_ == '\0') || (*(char *)(*(int *)((int)param_6 + 0x10) + 8) != '\0')) {
              uVar7 = (uint)*(ushort *)(piVar3[0x1a] + 4);
              puVar12 = &param_2;
              puVar11 = &stack0xffffffe8;
              uVar10 = uStack_8;
              uVar8 = (**(code **)(*piVar1 + 0x1c))(uVar7,uStack_8,puVar11,puVar12);
              FUN_004b3e10(uVar8,uVar7,uVar10,puVar11,puVar12);
            }
            FUN_00742f70();
          } while (param_6 != (int *)*(float *)(unaff_ESI + 0x150));
        }
      }
      (**(code **)(*DAT_0097d764 + 0x5c))(piVar3);
      return piVar3;
    }
  }
  return (int *)0x0;
}



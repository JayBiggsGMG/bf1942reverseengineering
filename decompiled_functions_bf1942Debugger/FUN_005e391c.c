/*
 * Program: BF1942_r.exe
 * Function: FUN_005e391c
 * Entry: 005e391c
 * Naming: address-based
 */


void FUN_005e391c(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *in_ECX;
  bool bVar7;
  undefined4 uVar8;
  
  if (DAT_00c3b170 == '\0') {
    iVar3 = in_ECX[0x13];
    if (*(float *)(iVar3 + 0x200) < 0.0) {
      if (param_1 == 0) {
        if ((int *)in_ECX[0x44] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
          (**(code **)(*(int *)in_ECX[0x44] + 0x18))(0,in_ECX[0x4b]);
          (**(code **)(*(int *)in_ECX[0x44] + 0x18))(1,in_ECX[0x4a]);
        }
      }
      else if (param_1 != 1) {
        (**(code **)(*in_ECX + 0x78))();
        piVar5 = (int *)thunk_FUN_0042029c();
        while (piVar5 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar5 + 0xa4))();
          if (-1 < cVar2) {
            uVar6 = FUN_005de171();
            if ((uint)(int)cVar2 < uVar6) {
              iVar4 = *(int *)(*(int *)(iVar3 + 0x1f0) + cVar2 * 4);
              uVar6 = *(uint *)(iVar4 + 100);
              uVar1 = *(uint *)(iVar4 + 0x68);
              if (param_1 == 2) {
                if ((uVar6 & 8) == 0) {
                  bVar7 = (uVar1 & 8) == 0;
                  goto LAB_005e3a2d;
                }
LAB_005e3a24:
                uVar8 = 0;
              }
              else {
                if (param_1 == 3) {
                  if ((uVar6 & 0x10) != 0) goto LAB_005e3a24;
                  bVar7 = (uVar1 & 0x10) == 0;
                }
                else if (param_1 == 4) {
                  if ((uVar6 & 0x20) != 0) goto LAB_005e3a24;
                  bVar7 = (uVar1 & 0x20) == 0;
                }
                else {
                  if (param_1 != 5) goto LAB_005e3a3e;
                  if ((uVar6 & 0x40) != 0) goto LAB_005e3a24;
                  bVar7 = (uVar1 & 0x40) == 0;
                }
LAB_005e3a2d:
                if (bVar7) goto LAB_005e3a3e;
                uVar8 = 1;
              }
              (**(code **)(*piVar5 + 0x98))(uVar8,param_2);
            }
          }
LAB_005e3a3e:
          piVar5 = (int *)thunk_FUN_0042029c();
        }
      }
      FUN_005de2ac(param_1,param_2);
    }
  }
  else {
    for (iVar3 = (**(code **)(*in_ECX + 0x78))(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x54)) {
      iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
      if ((iVar4 == 0x9475) && (*(char *)(*(int *)(iVar3 + 0x4c) + 0x4e2) != '\0')) {
        piVar5 = (int *)thunk_FUN_0042029c();
        (**(code **)(*piVar5 + 0x98))(param_1,param_2);
      }
    }
  }
  return;
}



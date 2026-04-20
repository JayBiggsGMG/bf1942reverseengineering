/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1d72
 * Entry: 008b1d72
 * Naming: address-based
 */


void FUN_008b1d72(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  
  uVar4 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  FUN_008b1b5f(uVar4);
  if (*(char *)(*(int *)(in_ECX + 0x18) + 4) == '\0') {
    uVar4 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    FUN_00849600(uVar4);
  }
  cVar3 = FUN_007fafc6();
  if (cVar3 != '\0') {
    iVar5 = (**(code **)(**(int **)(in_ECX + 4) + 0x94))(3);
    iVar7 = 0;
    iVar6 = (**(code **)(*DAT_00d349e0 + 0x2c))();
    if (0 < iVar6) {
      do {
        *(undefined4 *)(*(int *)(iVar5 + 0xc) + iVar7 * 4) = 0;
        iVar7 = iVar7 + 1;
        iVar6 = (**(code **)(*DAT_00d349e0 + 0x2c))();
      } while (iVar7 < iVar6);
    }
    for (piVar8 = *(int **)(in_ECX + 0xc); piVar8 != *(int **)(in_ECX + 0x10); piVar8 = piVar8 + 1)
    {
      if ((((int *)*piVar8 != (int *)0x0) &&
          (iVar6 = (**(code **)(*(int *)*piVar8 + 0x24))(), iVar6 != 0)) &&
         (cVar3 = FUN_007fecea(), cVar3 == '\0')) {
        iVar7 = 0;
        iVar6 = (**(code **)(*DAT_00d349e0 + 0x2c))();
        if (0 < iVar6) {
          do {
            iVar6 = *(int *)(*(int *)(*(int *)(*piVar8 + 0xc) + 0x3c) + iVar7 * 4);
            piVar1 = (int *)(*(int *)(iVar5 + 0xc) + iVar7 * 4);
            iVar2 = *piVar1;
            if (iVar6 <= iVar2) {
              iVar6 = iVar2;
            }
            *piVar1 = iVar6;
            iVar7 = iVar7 + 1;
            iVar6 = (**(code **)(*DAT_00d349e0 + 0x2c))();
          } while (iVar7 < iVar6);
        }
      }
    }
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007a36fc
 * Entry: 007a36fc
 * Naming: address-based
 */


undefined4 FUN_007a36fc(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  piVar6 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar6 != (int *)0x0) {
    iVar7 = (**(code **)(*DAT_00c285d4 + 0xb0))();
    piVar1 = *(int **)(iVar7 + 4);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      piVar1 = (int *)piVar2[4];
      if (piVar1 != (int *)0x0) {
        iVar3 = piVar1[0x13];
        cVar5 = FUN_005ba325();
        if (cVar5 != '\0') {
          piVar8 = (int *)(**(code **)(*piVar6 + 0x38))();
          uVar4 = *(undefined4 *)(iVar3 + 0x1e4);
          puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
          puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x34))();
          cVar5 = thunk_FUN_004ac31e(*puVar10,puVar10[1],puVar10[2],*puVar9,puVar9[1],puVar9[2],
                                     uVar4);
          if ((cVar5 != '\0') && (cVar5 = FUN_005ba325(), cVar5 != '\0')) {
            return 1;
          }
        }
      }
      thunk_FUN_0042936f();
      piVar1 = *(int **)(iVar7 + 4);
    }
    iVar7 = (**(code **)(*piVar6 + 0x38))();
    piVar6 = (int *)(**(code **)(**(int **)(iVar7 + 0x4c) + 8))(0xc4c4);
    if ((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x80))(), iVar7 == 3)) {
      return 1;
    }
  }
  return 0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_004d6a45
 * Entry: 004d6a45
 * Naming: address-based
 */


void FUN_004d6a45(char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
    if (iVar4 == 0x94a1) {
      if (param_1 == '\0') {
        uVar6 = 2;
        uVar5 = 0;
      }
      else {
        FUN_0057b616();
        uVar6 = 0;
        uVar5 = 2;
      }
      (**(code **)(*piVar1 + 0x28))(uVar5,uVar6);
    }
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}



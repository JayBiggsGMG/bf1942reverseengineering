/*
 * Program: BF1942_r.exe
 * Function: FUN_0052cc20
 * Entry: 0052cc20
 * Naming: address-based
 */


void FUN_0052cc20(char param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
  if (param_1 == '\0') {
    uVar2 = 0;
    uVar3 = DAT_00c285c4;
  }
  else {
    uVar2 = DAT_00c285c4;
    uVar3 = 0;
  }
  (**(code **)(*piVar1 + 0x28))(uVar2,uVar3);
  return;
}



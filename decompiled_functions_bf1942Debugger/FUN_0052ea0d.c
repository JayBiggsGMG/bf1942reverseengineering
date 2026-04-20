/*
 * Program: BF1942_r.exe
 * Function: FUN_0052ea0d
 * Entry: 0052ea0d
 * Naming: address-based
 */


void FUN_0052ea0d(char param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
  if (param_1 == '\0') {
    uVar2 = 0;
    uVar3 = DAT_00c285bc;
  }
  else {
    uVar2 = DAT_00c285bc;
    uVar3 = 0;
  }
  (**(code **)(*piVar1 + 0x24))(uVar2,uVar3);
  return;
}



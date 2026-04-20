/*
 * Program: BF1942_r.exe
 * Function: FUN_00828c46
 * Entry: 00828c46
 * Naming: address-based
 */


undefined4 FUN_00828c46(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    cVar2 = FUN_0089c4da(param_1,param_2,param_3);
    piVar1 = DAT_00d349e0;
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(*DAT_00d349e0 + 100))(param_2);
      uVar4 = param_2;
      uVar3 = (**(code **)(*piVar1 + 0x68))(param_2,uVar3);
      uVar4 = FUN_00828b31(param_1,param_2,uVar3,uVar4);
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}



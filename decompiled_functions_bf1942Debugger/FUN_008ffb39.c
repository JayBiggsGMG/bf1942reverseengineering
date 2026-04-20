/*
 * Program: BF1942_r.exe
 * Function: FUN_008ffb39
 * Entry: 008ffb39
 * Naming: address-based
 */


undefined1 FUN_008ffb39(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 100))(param_1,param_2,param_3,param_4);
  uVar2 = 0;
  if (cVar1 != '\0') {
    if ((int *)in_ECX[1] == (int *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*(int *)in_ECX[1] + 0x58))(param_1,param_2,param_3,param_4);
    }
  }
  return uVar2;
}



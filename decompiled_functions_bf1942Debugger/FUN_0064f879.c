/*
 * Program: BF1942_r.exe
 * Function: FUN_0064f879
 * Entry: 0064f879
 * Naming: address-based
 */


void FUN_0064f879(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0064f41c();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(param_1,param_2);
    (**(code **)(*piVar1 + 0x28))(param_3,param_4);
    (**(code **)(*piVar1 + 0x28))(param_5,param_6);
  }
  return;
}



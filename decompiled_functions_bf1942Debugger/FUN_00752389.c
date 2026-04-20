/*
 * Program: BF1942_r.exe
 * Function: FUN_00752389
 * Entry: 00752389
 * Naming: address-based
 */


undefined4
FUN_00752389(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x1b8) +
                    *(int *)(*(int *)(in_ECX + 0x10) + 0x1b0) * 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))
                      (param_1,in_ECX + 0x98,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                       ,param_10);
  }
  return uVar2;
}



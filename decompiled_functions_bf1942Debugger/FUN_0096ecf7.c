/*
 * Program: BF1942_r.exe
 * Function: FUN_0096ecf7
 * Entry: 0096ecf7
 * Naming: address-based
 */


undefined4 FUN_0096ecf7(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0096e790(&param_1,param_1);
  if ((param_1 == DAT_00d3db94) || (*(int *)(param_1 + 0x30) == 0)) {
    uVar1 = 0;
  }
  else {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    *(int *)(in_ECX + 0x30) = param_1;
    uVar1 = 1;
  }
  return uVar1;
}



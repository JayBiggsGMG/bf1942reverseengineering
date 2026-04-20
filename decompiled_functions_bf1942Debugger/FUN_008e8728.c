/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8728
 * Entry: 008e8728
 * Naming: address-based
 */


undefined4
FUN_008e8728(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_008e46cd(param_1);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00494e6c(0x88);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_008e3b16(param_2,param_3,param_4,param_5,param_6);
    }
    FUN_008e8548(&local_8);
  }
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(in_ECX + 0x6c) != '\0')) {
    FUN_008e8728(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return 1;
}



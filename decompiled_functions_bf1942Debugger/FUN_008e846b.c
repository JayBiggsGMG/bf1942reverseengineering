/*
 * Program: BF1942_r.exe
 * Function: FUN_008e846b
 * Entry: 008e846b
 * Naming: address-based
 */


undefined4
FUN_008e846b(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = FUN_008e46cd(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    for (iVar3 = *(int *)(iVar1 + 8); iVar3 != *(int *)(iVar1 + 0xc); iVar3 = iVar3 + 4) {
      if (iVar2 == param_2) {
        iVar1 = thunk_FUN_00494e6c(0x88);
        if (iVar1 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = FUN_008e3b16(param_3,param_4,param_5,param_6,param_7);
        }
        FUN_008e809d(local_c,iVar3,&local_8);
        if (*(int *)(in_ECX + 0x68) == 0) {
          return 1;
        }
        if (*(char *)(in_ECX + 0x6c) == '\0') {
          return 1;
        }
        FUN_008e846b(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return 1;
      }
      iVar2 = iVar2 + 1;
    }
  }
  return 1;
}



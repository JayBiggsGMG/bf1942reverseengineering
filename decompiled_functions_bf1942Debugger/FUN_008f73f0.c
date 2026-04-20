/*
 * Program: BF1942_r.exe
 * Function: FUN_008f73f0
 * Entry: 008f73f0
 * Naming: address-based
 */


bool FUN_008f73f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_10 = param_4;
    local_18 = 0x16;
    (**(code **)(*in_ECX + 0x6c))(param_1,param_3,param_2,&local_18);
  }
  return cVar1 != '\0';
}



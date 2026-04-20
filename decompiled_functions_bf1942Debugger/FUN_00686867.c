/*
 * Program: BF1942_r.exe
 * Function: FUN_00686867
 * Entry: 00686867
 * Naming: address-based
 */


undefined4 FUN_00686867(void *param_1,size_t param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((int)param_2 % 8 == 0) && (*(char *)(in_ECX + 0x104c) != '\0')) {
    FUN_0068683e(param_1,(int)param_2 / 8);
    uVar1 = 1;
  }
  else {
    memset(param_1,0,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006868cd
 * Entry: 006868cd
 * Naming: address-based
 */


undefined4 FUN_006868cd(void *param_1,size_t param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((int)param_2 % 8 == 0) && (*(char *)(in_ECX + 0x104c) != '\0')) {
    FUN_006868a4(param_1,(int)param_2 / 8);
    uVar1 = 1;
  }
  else {
    memset(param_1,0,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



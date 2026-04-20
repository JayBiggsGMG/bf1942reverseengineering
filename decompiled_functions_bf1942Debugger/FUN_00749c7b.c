/*
 * Program: BF1942_r.exe
 * Function: FUN_00749c7b
 * Entry: 00749c7b
 * Naming: address-based
 */


void FUN_00749c7b(void *param_1,undefined4 param_2,size_t param_3)

{
  char cVar1;
  int *in_ECX;
  void *local_8;
  
  local_8 = (void *)0x0;
  cVar1 = (**(code **)(*in_ECX + 0xc))(&local_8,param_2,param_3);
  if (cVar1 != '\0') {
    if (param_3 == 0) {
      param_3 = in_ECX[6];
    }
    memcpy(local_8,param_1,param_3);
    (**(code **)(*in_ECX + 0x10))();
  }
  return;
}



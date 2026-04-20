/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccae8
 * Entry: 004ccae8
 * Naming: address-based
 */


void FUN_004ccae8(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined1 local_14 [4];
  undefined4 local_10;
  void *local_c;
  void *local_8;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    local_10 = 0;
    local_c = (void *)0x0;
    local_8 = (void *)0x0;
    FUN_004c76c6(local_14);
    (*param_1)(local_10,local_c,local_8,param_2);
    free(local_c);
    free(local_8);
  }
  return;
}



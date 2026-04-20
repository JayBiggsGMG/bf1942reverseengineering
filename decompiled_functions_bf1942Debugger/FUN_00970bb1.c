/*
 * Program: BF1942_r.exe
 * Function: FUN_00970bb1
 * Entry: 00970bb1
 * Naming: address-based
 */


void FUN_00970bb1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = thunk_FUN_0046e1a8(&param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x8c) = param_1;
    *(undefined4 *)(in_ECX + 0x90) = param_2;
    *(undefined4 *)(in_ECX + 0x94) = param_3;
    param_3 = 5;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_3);
  }
  return;
}



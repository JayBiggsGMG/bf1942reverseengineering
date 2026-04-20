/*
 * Program: BF1942_r.exe
 * Function: FUN_00970c9c
 * Entry: 00970c9c
 * Naming: address-based
 */


void FUN_00970c9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = thunk_FUN_0046e1a8(&param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xa8) = param_1;
    *(undefined4 *)(in_ECX + 0xac) = param_2;
    *(undefined4 *)(in_ECX + 0xb0) = param_3;
    param_3 = 9;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_3);
  }
  return;
}



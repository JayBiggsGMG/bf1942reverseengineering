/*
 * Program: BF1942_r.exe
 * Function: FUN_00970c5c
 * Entry: 00970c5c
 * Naming: address-based
 */


void FUN_00970c5c(int param_1,int param_2)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xa0) != param_1) || (*(int *)(in_ECX + 0xa4) != param_2)) {
    *(int *)(in_ECX + 0xa0) = param_1;
    *(int *)(in_ECX + 0xa4) = param_2;
    param_1 = 8;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}



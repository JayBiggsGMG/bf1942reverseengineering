/*
 * Program: BF1942_r.exe
 * Function: FUN_006a07fa
 * Entry: 006a07fa
 * Naming: address-based
 */


void FUN_006a07fa(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != param_1) {
    *(undefined1 *)(in_ECX + 0x23) = 1;
    *(int *)(in_ECX + 0x10) = param_1;
  }
  return;
}



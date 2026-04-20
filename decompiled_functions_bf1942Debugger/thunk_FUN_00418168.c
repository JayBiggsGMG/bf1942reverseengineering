/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00418168
 * Entry: 0040348b
 * Naming: address-based
 */


void thunk_FUN_00418168(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_004bdf0e();
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_004bd731();
    return;
  }
  return;
}



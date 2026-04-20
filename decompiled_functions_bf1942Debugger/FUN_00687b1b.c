/*
 * Program: BF1942_r.exe
 * Function: FUN_00687b1b
 * Entry: 00687b1b
 * Naming: address-based
 */


void FUN_00687b1b(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x1004) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x1004) + 4))();
  }
  thunk_FUN_00417ee8(in_ECX + 4,0x20,0x80,&DAT_00686cbe);
  return;
}



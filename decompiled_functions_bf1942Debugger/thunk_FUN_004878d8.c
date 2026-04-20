/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004878d8
 * Entry: 00402040
 * Naming: address-based
 */


void thunk_FUN_004878d8(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x114) + 4))();
  }
  if (*(int **)(in_ECX + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x100) + 4))();
  }
  if (*(int **)(in_ECX + 0xfc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xfc) + 4))();
  }
  if (*(int **)(in_ECX + 0xf8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xf8) + 4))();
  }
  if (*(int **)(in_ECX + 0xf4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xf4) + 4))();
  }
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 4))();
  }
  if (*(int **)(in_ECX + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc4) + 4))();
  }
  if (*(int **)(in_ECX + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xc0) + 4))();
  }
  thunk_FUN_004849c9();
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 4))();
  }
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00487971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 4))();
    return;
  }
  return;
}



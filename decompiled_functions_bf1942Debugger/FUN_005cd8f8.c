/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd8f8
 * Entry: 005cd8f8
 * Naming: address-based
 */


void FUN_005cd8f8(void)

{
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x130) != 0) {
    local_8 = thunk_FUN_004a9493();
    (**(code **)(**(int **)(in_ECX + 0x130) + 4))(&local_8,0);
  }
  return;
}



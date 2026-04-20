/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc601
 * Entry: 005fc601
 * Naming: address-based
 */


void FUN_005fc601(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0041c151();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



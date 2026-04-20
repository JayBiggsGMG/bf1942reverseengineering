/*
 * Program: BF1942_r.exe
 * Function: FUN_00423873
 * Entry: 00423873
 * Naming: address-based
 */


void FUN_00423873(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_00422418();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



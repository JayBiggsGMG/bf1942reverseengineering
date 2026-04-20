/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e2a4
 * Entry: 0091e2a4
 * Naming: address-based
 */


void FUN_0091e2a4(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4);
  if (((iVar1 != 0) && (*(char *)(param_1 + *(int *)(in_ECX + 0x3c)) != '\0')) &&
     (*(char *)(iVar1 + 0xc) != '\0')) {
    FUN_0091132f();
    *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x3c)) = 0;
  }
  return;
}



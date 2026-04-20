/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ba84
 * Entry: 0089ba84
 * Naming: address-based
 */


void FUN_0089ba84(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0089b084(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  iVar1 = FUN_0089899f();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}



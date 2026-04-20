/*
 * Program: BF1942_r.exe
 * Function: FUN_0077bb27
 * Entry: 0077bb27
 * Naming: address-based
 */


undefined4 FUN_0077bb27(void)

{
  int *piVar1;
  int in_ECX;
  
  if (((*(int **)(in_ECX + 0x6ec) != (int *)0x0) && (*(char *)(in_ECX + 0x7ce) == '\0')) &&
     (*(int *)(in_ECX + 0x100) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x6ec) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(6);
    }
  }
  return 1;
}



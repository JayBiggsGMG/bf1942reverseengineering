/*
 * Program: BF1942_r.exe
 * Function: FUN_00739bef
 * Entry: 00739bef
 * Naming: address-based
 */


undefined4 FUN_00739bef(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x20c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(in_ECX + 0x214) = 0;
  return 1;
}



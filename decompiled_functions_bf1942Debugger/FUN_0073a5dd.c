/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a5dd
 * Entry: 0073a5dd
 * Naming: address-based
 */


undefined4 FUN_0073a5dd(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  return 1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00738542
 * Entry: 00738542
 * Naming: address-based
 */


undefined4 FUN_00738542(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x3c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar1 + 0x20))(piVar1);
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  return 1;
}



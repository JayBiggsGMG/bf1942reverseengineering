/*
 * Program: BF1942_r.exe
 * Function: FUN_00568f2f
 * Entry: 00568f2f
 * Naming: address-based
 */


void FUN_00568f2f(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x5b8) = param_1;
    piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x110) + 0xc))(0x17);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(in_ECX + 0x5b8));
    }
  }
  return;
}



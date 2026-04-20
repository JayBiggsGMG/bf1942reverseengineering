/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea975
 * Entry: 005ea975
 * Naming: address-based
 */


void FUN_005ea975(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x28);
  }
  if (piVar1 != *(int **)(in_ECX + 0x28)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 4))();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x28));
  }
  FUN_005ea682();
  FUN_005ea7ba();
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}



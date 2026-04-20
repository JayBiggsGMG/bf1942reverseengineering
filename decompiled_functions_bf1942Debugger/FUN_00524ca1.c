/*
 * Program: BF1942_r.exe
 * Function: FUN_00524ca1
 * Entry: 00524ca1
 * Naming: address-based
 */


void FUN_00524ca1(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x2c);
  }
  if (piVar1 != *(int **)(in_ECX + 0x2c)) {
    do {
      if ((int *)piVar1[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[2] + 4))(1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x2c));
  }
  FUN_00524904();
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  return;
}



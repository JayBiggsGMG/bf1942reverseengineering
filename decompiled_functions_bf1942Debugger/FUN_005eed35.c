/*
 * Program: BF1942_r.exe
 * Function: FUN_005eed35
 * Entry: 005eed35
 * Naming: address-based
 */


void FUN_005eed35(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0xc);
  }
  if (piVar1 != *(int **)(in_ECX + 0xc)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x14))();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0xc));
  }
  FUN_005eece5();
  return;
}



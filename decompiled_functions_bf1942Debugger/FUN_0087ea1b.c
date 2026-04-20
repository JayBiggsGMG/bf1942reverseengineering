/*
 * Program: BF1942_r.exe
 * Function: FUN_0087ea1b
 * Entry: 0087ea1b
 * Naming: address-based
 */


void FUN_0087ea1b(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  if (*(undefined4 **)(in_ECX + 0x14) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x14);
  }
  if (piVar1 != *(int **)(in_ECX + 0x14)) {
    do {
      FUN_0050f691(*(undefined4 *)(param_1 + 4),piVar1 + 2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x14));
  }
  return;
}



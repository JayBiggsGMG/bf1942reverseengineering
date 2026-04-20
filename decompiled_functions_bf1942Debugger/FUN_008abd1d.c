/*
 * Program: BF1942_r.exe
 * Function: FUN_008abd1d
 * Entry: 008abd1d
 * Naming: address-based
 */


void FUN_008abd1d(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  if (*(undefined4 **)(in_ECX + 0x24) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x24);
  }
  if (piVar1 != *(int **)(in_ECX + 0x24)) {
    do {
      FUN_0050f691(*(undefined4 *)(param_1 + 4),piVar1 + 2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x24));
  }
  return;
}



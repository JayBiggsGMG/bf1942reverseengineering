/*
 * Program: BF1942_r.exe
 * Function: FUN_007258ab
 * Entry: 007258ab
 * Naming: address-based
 */


void FUN_007258ab(void)

{
  int in_ECX;
  int *piVar1;
  
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      FUN_00761246();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x18));
  }
  return;
}



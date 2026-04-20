/*
 * Program: BF1942_r.exe
 * Function: FUN_00916797
 * Entry: 00916797
 * Naming: address-based
 */


void FUN_00916797(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0xc);
  }
  if (piVar1 != *(int **)(in_ECX + 0xc)) {
    do {
      if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar1[2])(1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0xc));
  }
  FUN_0091673e();
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006a50e8
 * Entry: 006a50e8
 * Naming: address-based
 */


void FUN_006a50e8(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x7c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x7c);
  }
  if (piVar1 != *(int **)(in_ECX + 0x7c)) {
    do {
      if (piVar1[2] != 0) {
        (**(code **)(*DAT_00c746e4 + 0x18))(piVar1[2]);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x7c));
  }
  FUN_006a4727(0,0);
  return;
}



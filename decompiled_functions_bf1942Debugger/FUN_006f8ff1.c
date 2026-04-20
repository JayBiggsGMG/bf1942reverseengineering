/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8ff1
 * Entry: 006f8ff1
 * Naming: address-based
 */


void FUN_006f8ff1(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*DAT_00c549c4 + 0xc4))(piVar2[10]);
    FUN_006f837a();
    piVar1 = *(int **)(in_ECX + 0x1c);
  }
  return;
}



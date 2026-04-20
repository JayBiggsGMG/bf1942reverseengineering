/*
 * Program: BF1942_r.exe
 * Function: FUN_00765290
 * Entry: 00765290
 * Naming: address-based
 */


void FUN_00765290(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(in_ECX + 4);
  iVar2 = 2;
  do {
    iVar3 = 7;
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0076487c
 * Entry: 0076487c
 * Naming: address-based
 */


void FUN_0076487c(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(in_ECX + 4);
  iVar1 = 2;
  do {
    iVar3 = 4;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



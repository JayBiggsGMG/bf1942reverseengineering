/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb6b1
 * Entry: 005fb6b1
 * Naming: address-based
 */


void FUN_005fb6b1(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (piVar3 != *(int **)(in_ECX + 0x10)) {
    do {
      piVar1 = (int *)piVar3[2];
      piVar3 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x28))();
      if (iVar2 == param_2) {
        (**(code **)(*piVar1 + 0x24))(param_1,param_3);
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x10));
  }
  return;
}



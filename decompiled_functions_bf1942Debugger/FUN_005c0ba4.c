/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0ba4
 * Entry: 005c0ba4
 * Naming: address-based
 */


void FUN_005c0ba4(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x150) = param_1;
  if (*(int *)(in_ECX + 0x14c) != 0) {
    if (*(int *)(in_ECX + 0x14c) == 1) {
      iVar2 = 0;
      if (*(int **)(in_ECX + 0x148) != (int *)0x0) {
        iVar2 = **(int **)(in_ECX + 0x148);
      }
      (**(code **)(**(int **)(in_ECX + 0x13c) + 0x5c))(*(undefined4 *)(iVar2 + 8));
    }
    iVar2 = 0;
    piVar1 = (int *)0x0;
    if (*(undefined4 **)(in_ECX + 0x148) != (undefined4 *)0x0) {
      piVar1 = (int *)**(undefined4 **)(in_ECX + 0x148);
    }
    if (piVar1 != *(int **)(in_ECX + 0x148)) {
      do {
        if (iVar2 == *(int *)(in_ECX + 0x150)) {
          (**(code **)(**(int **)(in_ECX + 0x13c) + 0x5c))(piVar1[2]);
          return;
        }
        piVar1 = (int *)*piVar1;
        iVar2 = iVar2 + 1;
      } while (piVar1 != (int *)*(int *)(in_ECX + 0x148));
    }
  }
  return;
}



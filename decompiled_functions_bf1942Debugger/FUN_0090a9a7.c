/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a9a7
 * Entry: 0090a9a7
 * Naming: address-based
 */


undefined1 FUN_0090a9a7(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    if (piVar2 == *(int **)(in_ECX + 4)) {
      *param_2 = *(int *)(in_ECX + 8);
    }
    else {
      uVar1 = *(undefined1 *)(in_ECX + 0xc);
      iVar4 = (**(code **)(*piVar2 + 0x18))();
      if (iVar4 != 0) {
        if (*(char *)(in_ECX + 0xc) != '\0') {
          return 1;
        }
        *(undefined1 *)(in_ECX + 0xc) = 1;
      }
      iVar4 = *param_2;
      *param_2 = 0;
      cVar3 = (**(code **)(*piVar2 + 0x3c))(param_1);
      if (cVar3 == '\0') {
        *param_2 = (int)piVar2;
        return 0;
      }
      *param_2 = iVar4;
      *(undefined1 *)(in_ECX + 0xc) = uVar1;
    }
  }
  return 1;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00909d7f
 * Entry: 00909d7f
 * Naming: address-based
 */


undefined4 FUN_00909d7f(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    iVar2 = FUN_00900563();
    if (*(int *)(in_ECX + 0xc) != 0) {
      FUN_0090059b();
      FUN_009005d4();
    }
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x50))(param_1,param_2,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
    *(undefined1 *)(iVar2 + param_2) = 0;
  }
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x50))(param_1,param_2,param_3);
  }
  return uVar3;
}



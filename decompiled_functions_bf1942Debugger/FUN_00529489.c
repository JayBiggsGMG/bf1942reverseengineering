/*
 * Program: BF1942_r.exe
 * Function: FUN_00529489
 * Entry: 00529489
 * Naming: address-based
 */


void FUN_00529489(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x110) == '\0') {
    *(int *)(in_ECX + 8) = param_1;
    if (param_1 < 0x10) {
      *(int *)(in_ECX + 0xc) = param_1;
    }
    if (param_1 == 1) {
      iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x34) + 0x4c) + 0xc))();
      if (iVar2 == 0x9493) {
        cVar1 = FUN_0056a489();
        *(bool *)(in_ECX + 0x11) = cVar1 != '\0';
      }
      else {
        *(undefined1 *)(in_ECX + 0x11) = 1;
      }
    }
  }
  return;
}



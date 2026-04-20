/*
 * Program: BF1942_r.exe
 * Function: FUN_0077c9a4
 * Entry: 0077c9a4
 * Naming: address-based
 */


void FUN_0077c9a4(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  undefined4 local_8;
  
  bVar3 = *(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0x34) != 0;
  *(bool *)(in_ECX + 0x7ce) = bVar3;
  iVar2 = *(int *)(DAT_00d07898 + 0x10);
  local_8 = (float)*(int *)(iVar2 + 0x18) * 0.01;
  iVar1 = *(int *)(iVar2 + 0x14);
  if ((((*(char *)(in_ECX + 0x7cc) == '\0') || (*(char *)(iVar2 + 8) != '\0')) ||
      (*(char *)(iVar2 + 0x1c) == '\0')) ||
     (((local_8 == -1.0 || (*(char *)(in_ECX + 0x7cd) == '\0')) || (bVar3)))) {
    FUN_0077be22();
    local_8 = 0.0;
  }
  else {
    FUN_0077c7a9(*(undefined4 *)(in_ECX + 0x7c8));
    local_8 = (float)iVar1 * 0.01 * local_8;
    if (local_8 == 0.0) {
      local_8 = 0.01;
    }
  }
  if (*(int **)(in_ECX + 0x708) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x708) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x704) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x704) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x70c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x70c) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x710) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x710) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x714) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x714) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x718) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x718) + 0x50))(local_8);
  }
  if (*(int **)(in_ECX + 0x71c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x71c) + 0x50))(local_8);
  }
  return;
}



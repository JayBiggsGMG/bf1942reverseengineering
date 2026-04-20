/*
 * Program: BF1942_r.exe
 * Function: FUN_00756723
 * Entry: 00756723
 * Naming: address-based
 */


void FUN_00756723(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int local_4;
  
  FUN_0062980b();
  *(undefined4 *)(in_ECX + 200) = 0;
  iVar1 = *(int *)(in_ECX + 0x14c);
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    *(int *)(in_ECX + 0x14c) = 0;
  }
  piVar2 = (int *)(in_ECX + 0x104);
  local_4 = 4;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_007703be();
      thunk_FUN_00494f3a(iVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  if (*(int *)(in_ECX + 0x120) != 0) {
    FUN_00755cb0(3);
    *(int *)(in_ECX + 0x120) = 0;
  }
  if (*(int *)(in_ECX + 0x124) != 0) {
    FUN_00755cfb(3);
    *(int *)(in_ECX + 0x124) = 0;
  }
  piVar2 = *(int **)(in_ECX + 0x160);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
    *(int *)(in_ECX + 0x160) = 0;
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006e7c8a
 * Entry: 006e7c8a
 * Naming: address-based
 */


undefined1 FUN_006e7c8a(uint param_1)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  
  FUN_006e7a09();
  uVar2 = *(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x24);
  if (param_1 < uVar2) {
    *(uint *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + param_1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))(param_1 - uVar2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



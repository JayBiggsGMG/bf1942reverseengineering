/*
 * Program: BF1942_r.exe
 * Function: FUN_006eba16
 * Entry: 006eba16
 * Naming: address-based
 */


undefined4 FUN_006eba16(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [144];
  int local_8;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    if (*(char *)(in_ECX + 0x6c) != '\0') {
      local_a0 = FUN_006eb560();
      local_9c = *(undefined4 *)(in_ECX + 0x70);
      thunk_FUN_00492313();
      iVar3 = 0;
      do {
        iVar2 = rand();
        auStack_98[iVar3] = (char)(iVar2 % 0x100);
        local_8 = local_8 + (iVar2 % 0x100 & 0xffU);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x8f);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,0);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(&local_a0,0x9c);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,local_a0);
      FUN_006eb09c();
      FUN_006eb871();
    }
    uVar1 = 1;
  }
  return uVar1;
}



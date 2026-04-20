/*
 * Program: BF1942_r.exe
 * Function: FUN_00654828
 * Entry: 00654828
 * Naming: address-based
 */


undefined4 * FUN_00654828(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar1 = (int *)FUN_0064f3c3();
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x38))();
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *puVar2;
    *(undefined4 *)(in_ECX + 0xa8) = puVar2[1];
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      local_c = **(undefined4 **)(in_ECX + 0x20);
      local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      piVar1 = (int *)FUN_0064f3c3();
      (**(code **)(*piVar1 + 0x34))(&local_c);
    }
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}



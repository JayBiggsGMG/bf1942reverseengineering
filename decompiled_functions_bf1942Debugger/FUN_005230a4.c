/*
 * Program: BF1942_r.exe
 * Function: FUN_005230a4
 * Entry: 005230a4
 * Naming: address-based
 */


undefined4 FUN_005230a4(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  (**(code **)(*DAT_00c285d4 + 0x6c))();
  (**(code **)(*DAT_00c285cc + 0x18))();
  piVar2 = (int *)in_ECX[0xc];
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x24))(piVar1[3]);
    if (((*(char *)((int)in_ECX + 0x269) == '\0') && (*(char *)((int)in_ECX + 0x1cd) != '\0')) &&
       ((char)in_ECX[0x9a] == '\0')) {
      (**(code **)(*piVar2 + 0x38))();
      thunk_FUN_0042029c();
      FUN_005213e8(param_1);
    }
    thunk_FUN_00428bbf();
    piVar2 = (int *)in_ECX[0xc];
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



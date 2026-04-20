/*
 * Program: BF1942_r.exe
 * Function: FUN_006e39a7
 * Entry: 006e39a7
 * Naming: address-based
 */


undefined4 FUN_006e39a7(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  for (iVar3 = *(int *)(in_ECX + 0x20); iVar3 != *(int *)(in_ECX + 0x24); iVar3 = iVar3 + 0x1c) {
    cVar1 = FUN_00601d45();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  piVar2 = (int *)(**(code **)(*DAT_00c4d2a0 + 0x3c))();
  piVar2 = (int *)(**(code **)(*piVar2 + 8))(0x472579fe);
  if ((piVar2 != (int *)0x0) &&
     (cVar1 = (**(code **)(*piVar2 + 0xc))(in_ECX + 4,param_1,0,0x10), cVar1 != '\0')) {
    thunk_FUN_0042d58e(param_1);
    return 1;
  }
  return 0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006a8c9d
 * Entry: 006a8c9d
 * Naming: address-based
 */


undefined4 FUN_006a8c9d(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  iVar2 = thunk_FUN_00494e6c(0x11);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006a55d5();
  }
  if (((iVar2 != 0) &&
      (iVar3 = (**(code **)(**(int **)(in_ECX + 0x5c) + 0x24))(param_1,iVar2,0), iVar3 == 0)) &&
     (cVar1 = FUN_006a6f24(param_2,&local_c), cVar1 != '\0')) {
    piVar4 = (int *)FUN_006a853e(param_1);
    *piVar4 = local_c;
    piVar4[1] = local_8;
    *(undefined4 *)(in_ECX + 0x120) = **(undefined4 **)(in_ECX + 0x114);
    thunk_FUN_00494f3a(iVar2);
    return 1;
  }
  return 0;
}



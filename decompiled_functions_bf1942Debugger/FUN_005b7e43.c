/*
 * Program: BF1942_r.exe
 * Function: FUN_005b7e43
 * Entry: 005b7e43
 * Naming: address-based
 */


int FUN_005b7e43(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x34))();
  piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  (**(code **)(*piVar2 + 0x34))();
  if (DAT_00c56840 != (int *)0x0) {
    (**(code **)(*DAT_00c56840 + 0x18))();
  }
  if (DAT_00c4c5b8 == 0) {
    iVar3 = 0;
  }
  else if ((*(char *)(in_ECX + 0x28) == '\x01') && (*(char *)(in_ECX + 0x29) == '\x01')) {
    iVar3 = thunk_FUN_00473733();
    iVar3 = iVar3 + 1;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x30);
    iVar1 = *(int *)(in_ECX + 0x34);
    FUN_005b7ddb(iVar3,iVar1,0);
    if (local_8 == iVar1) {
      iVar3 = thunk_FUN_00473733();
    }
    else {
      iVar3 = local_8 - iVar3 >> 2;
    }
  }
  return iVar3;
}



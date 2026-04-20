/*
 * Program: BF1942_r.exe
 * Function: FUN_006014ba
 * Entry: 006014ba
 * Naming: address-based
 */


int FUN_006014ba(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  (**(code **)(*param_1 + 0x3c))();
  piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  (**(code **)(*piVar2 + 0x3c))();
  if ((*(byte *)((int)param_1 + 6) & 8) == 0) {
    (**(code **)(*param_1 + 0x44))();
  }
  if (DAT_00c56840 != (int *)0x0) {
    (**(code **)(*DAT_00c56840 + 0x18))();
  }
  iVar3 = *(int *)(in_ECX + 0x30);
  iVar1 = *(int *)(in_ECX + 0x2c);
  FUN_005b7ddb(iVar1,iVar3,0);
  if (in_ECX == iVar3) {
    iVar3 = thunk_FUN_00473733();
  }
  else {
    iVar3 = in_ECX - iVar1 >> 2;
  }
  return iVar3;
}



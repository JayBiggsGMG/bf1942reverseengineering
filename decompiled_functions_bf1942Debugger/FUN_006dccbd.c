/*
 * Program: BF1942_r.exe
 * Function: FUN_006dccbd
 * Entry: 006dccbd
 * Naming: address-based
 */


void FUN_006dccbd(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  local_c = (uint)*(ushort *)(param_1 + 0x28);
  param_1 = 0;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(&param_1,0,0);
  local_8 = 0;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(&local_8,0,0);
  FUN_006dcc18((uint)*(ushort *)(param_1 + *(int *)(in_ECX + 0x18) * 2) * 0x20 + local_8);
  FUN_006dcc18((uint)*(ushort *)(param_1 + 2 + *(int *)(in_ECX + 0x18) * 2) * 0x20 + local_8);
  FUN_006dcc18((uint)*(ushort *)(param_1 + 4 + *(int *)(in_ECX + 0x18) * 2) * 0x20 + local_8);
  piVar1 = (int *)(iVar2 + 0x28);
  *piVar1 = *piVar1 + 3;
  FUN_004f469d(&local_c);
  local_10 = local_c + 1;
  FUN_004f469d(&local_10);
  local_10 = local_c + 2;
  FUN_004f469d(&local_10);
  piVar1 = (int *)(iVar2 + 100);
  *piVar1 = *piVar1 + 3;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(1);
  return;
}



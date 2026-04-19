// Function: FUN_005b7050
// Address: 005b7050


int FUN_005b7050(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_24 [12];
  undefined4 *local_18;
  undefined4 local_10 [2];
  undefined4 *local_8;
  undefined4 local_4;
  
  uVar2 = FUN_005b7280();
  local_10[0] = *param_1;
  FUN_005b70e0(uVar2);
  piVar3 = (int *)FUN_005b72a0(local_24,local_10);
  iVar1 = *piVar3;
  FUN_005b3f50(&param_1,*local_8,local_8);
  FUN_0045bb60(local_8);
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  FUN_005b3f50(&param_1,*local_18,local_18);
  FUN_0045bb60(local_18);
  return iVar1 + 0x10;
}



// Function: FUN_005ced30
// Address: 005ced30


int FUN_005ced30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_24 [12];
  undefined4 *local_18;
  undefined4 local_10 [2];
  undefined4 *local_8;
  undefined4 local_4;
  
  uVar2 = FUN_005cef50();
  local_10[0] = *param_1;
  FUN_005cedc0(uVar2);
  piVar3 = (int *)FUN_005cef70(local_24,local_10);
  iVar1 = *piVar3;
  FUN_005cc760(&param_1,*local_8,local_8);
  FUN_0045bb60(local_8);
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  FUN_005cc760(&param_1,*local_18,local_18);
  FUN_0045bb60(local_18);
  return iVar1 + 0x10;
}



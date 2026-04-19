// Function: FUN_0060bb60
// Address: 0060bb60


void __thiscall FUN_0060bb60(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  u_short uVar1;
  ulong uVar2;
  undefined4 local_24;
  undefined4 local_14;
  ulong local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  FUN_00668880();
  uVar2 = inet_addr(param_2);
  uVar1 = htons((u_short)param_3);
  local_24 = CONCAT22(uVar1,2);
  local_14 = local_24;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x10;
  local_10 = uVar2;
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x14))(&local_14);
  (**(code **)(**(int **)(param_1 + 0x5c) + 4))(param_3,param_4);
  FUN_00668890();
  return;
}



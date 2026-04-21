// Function: FUN_00408ed0
// Address: 00408ed0


void __thiscall FUN_00408ed0(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  undefined2 local_c;
  undefined1 local_8 [8];
  
  FUN_007444a0(&local_10,&param_2);
  iVar1 = param_2;
  if (local_10 == *(int *)(param_1 + 0x114)) {
    local_10 = param_2;
    local_c = 1;
    FUN_00408af0(local_8,&local_10);
  }
  else {
    *(short *)(local_10 + 0x10) = *(short *)(local_10 + 0x10) + 1;
  }
  FUN_007444a0(&local_10,&param_2);
  if (local_10 == *(int *)(param_1 + 0x168)) {
    local_10 = iVar1;
    local_c = 1;
    FUN_00408af0(local_8,&local_10);
    return;
  }
  *(short *)(local_10 + 0x10) = *(short *)(local_10 + 0x10) + 1;
  return;
}



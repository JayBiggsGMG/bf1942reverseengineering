// Function: FUN_004090d0
// Address: 004090d0


void __thiscall FUN_004090d0(int param_1,int param_2,undefined2 param_3)

{
  int local_10;
  undefined2 local_c;
  undefined1 local_8 [8];
  
  FUN_007444a0(&local_10,&param_2);
  if (local_10 == *(int *)(param_1 + 0x150)) {
    local_10 = param_2;
    local_c = param_3;
    FUN_00408af0(local_8,&local_10);
    return;
  }
  *(undefined2 *)(local_10 + 0x10) = param_3;
  return;
}



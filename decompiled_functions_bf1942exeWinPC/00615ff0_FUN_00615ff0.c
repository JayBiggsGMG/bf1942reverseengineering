// Function: FUN_00615ff0
// Address: 00615ff0


void __fastcall FUN_00615ff0(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  for (piVar2 = *(int **)(param_1 + 0x18); piVar2 != *(int **)(param_1 + 0x1c); piVar2 = piVar2 + 1)
  {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_00615480();
      FUN_0045bb60(iVar1);
    }
  }
  FUN_0040f4b0(&local_4,**(undefined4 **)(param_1 + 0x428),*(undefined4 **)(param_1 + 0x428));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x428));
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_00614d90();
  return;
}



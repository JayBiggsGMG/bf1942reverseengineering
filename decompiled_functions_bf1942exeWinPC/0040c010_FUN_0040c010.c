// Function: FUN_0040c010
// Address: 0040c010


undefined4 __thiscall FUN_0040c010(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(*param_1 + 0x148))(iVar1);
  return 1;
}



// Function: FUN_0078d1d0
// Address: 0078d1d0


undefined4 __thiscall FUN_0078d1d0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x2c))();
  if ((iVar1 == *(int *)(param_1 + 4)) && (((uint)param_2[4] >> 3 & 1) != 0)) {
    return 1;
  }
  return 0;
}



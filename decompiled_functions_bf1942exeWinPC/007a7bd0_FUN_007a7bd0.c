// Function: FUN_007a7bd0
// Address: 007a7bd0


float10 __thiscall FUN_007a7bd0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0xdc))();
  return (float10)*(float *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
}



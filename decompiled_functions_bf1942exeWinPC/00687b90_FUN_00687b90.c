// Function: FUN_00687b90
// Address: 00687b90


float10 __fastcall FUN_00687b90(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  return (float10)*(float *)(param_1[5] + -4 + iVar1 * param_1[3] * 4);
}



// Function: FUN_007a7c10
// Address: 007a7c10


float10 __thiscall FUN_007a7c10(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  *(float *)(*(int *)(param_1 + 0x28) + iVar2 * 4) = fVar1;
  return (float10)fVar1;
}



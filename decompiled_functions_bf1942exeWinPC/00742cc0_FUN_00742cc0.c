// Function: FUN_00742cc0
// Address: 00742cc0


void __thiscall FUN_00742cc0(int param_1,int param_2)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x20c) != param_2) {
    *(int *)(param_1 + 0x20c) = param_2;
    fVar1 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    *(float *)(param_1 + 0x210) = (float)fVar1;
    FUN_007a37e0(param_2);
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 0x50) = 0;
    FUN_0079eaa0();
    return;
  }
  return;
}



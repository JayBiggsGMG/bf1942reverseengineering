// Function: FUN_007a8850
// Address: 007a8850


undefined4 * __thiscall
FUN_007a8850(undefined4 *param_1,float param_2,undefined1 param_3,undefined1 param_4)

{
  float10 fVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a5c4;
  fVar1 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  param_1[2] = (float)(fVar1 + (float10)param_2);
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 4) = param_4;
  return param_1;
}



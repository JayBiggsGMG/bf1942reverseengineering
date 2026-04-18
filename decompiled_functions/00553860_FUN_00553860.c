// Function: FUN_00553860
// Address: 00553860


void __fastcall FUN_00553860(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = param_1[0x13];
  *(undefined1 *)(param_1 + 0x48) = 1;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x34))();
  fStack_c = *(float *)(iVar1 + 0x1e4) + *pfVar2;
  fStack_8 = *(float *)(iVar1 + 0x1e8) + pfVar2[1];
  fStack_4 = *(float *)(iVar1 + 0x1ec) + pfVar2[2];
  (**(code **)(*(int *)param_1[0x49] + 0x38))(&fStack_c);
  FUN_0040f6c0();
  return;
}



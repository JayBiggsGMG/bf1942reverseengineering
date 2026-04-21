// Function: FUN_004b4f80
// Address: 004b4f80


undefined4 __fastcall FUN_004b4f80(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = (float10)FUN_00581960();
  if (fVar2 < (float10)fVar1) {
    return 1;
  }
  return 0;
}



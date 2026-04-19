// Function: FUN_00539980
// Address: 00539980


float10 __fastcall FUN_00539980(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = *(int *)(param_1 + 0x2d0);
  if (iVar1 == 0) {
    return (float10)*(float *)(param_1 + 0x184);
  }
  if (*(int *)(iVar1 + 0x2d0) != 0) {
    pfVar2 = (float *)FUN_00539950();
    return (float10)*pfVar2;
  }
  return (float10)*(float *)(iVar1 + 0x184);
}



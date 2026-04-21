// Function: FUN_00539410
// Address: 00539410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00539410(int *param_1)

{
  float10 fVar1;
  
  if (param_1[0x7e] == -0x40800000) {
    (**(code **)(*param_1 + 0x28))(0,0x4000);
    return;
  }
  fVar1 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
  if (ABS(fVar1 - (float10)(float)param_1[0x7e]) <= (float10)_DAT_008eaf38) {
    param_1[0x7e] = -0x40800000;
  }
                    /* WARNING: Could not recover jumptable at 0x005394c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_009ab868 + 0x14))();
  return;
}



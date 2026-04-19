// Function: FUN_004427f0
// Address: 004427f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004427f0(float param_1)

{
  char cVar1;
  float10 fVar2;
  
  if (*(int *)(*(int *)(DAT_00a5c630 + 0x14) + 0x1c) == -0x40800000) {
    *(float *)(*(int *)(DAT_00a5c630 + 0x14) + 0x1c) = param_1;
  }
  FUN_00462b30(param_1);
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if (cVar1 == '\0') {
    return;
  }
  fVar2 = (float10)FUN_00837e30();
  if ((float10)param_1 <= fVar2) {
    FUN_00837e30();
  }
  fVar2 = (float10)FUN_0045f520();
  if (fVar2 <= (float10)param_1) {
    FUN_0045f520();
  }
                    /* WARNING: Could not recover jumptable at 0x004428cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00a78610 + 0x30))();
  return;
}



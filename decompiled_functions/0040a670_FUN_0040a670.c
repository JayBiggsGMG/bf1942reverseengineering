// Function: FUN_0040a670
// Address: 0040a670


void __fastcall FUN_0040a670(int *param_1)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x45) != '\0') {
    FUN_00409d50();
  }
  if (*(char *)((int)param_1 + 0x46) != '\0') {
    FUN_0040a0c0();
  }
  if (*param_1 == 0) {
    return;
  }
  if ((char)param_1[0x11] != '\0') {
    do {
      param_1[5] = param_1[0xf];
      param_1[2] = 0;
      param_1[1] = param_1[0x10];
      param_1[4] = param_1[0x10];
      iVar1 = FUN_004716f0();
      if ((iVar1 == -2) || (iVar1 == -5)) break;
      (**(code **)(*(int *)*param_1 + 0x10))(param_1[0x10],param_1[0xf] - param_1[5]);
    } while (iVar1 != 1);
    FUN_00471970();
  }
                    /* WARNING: Could not recover jumptable at 0x0040a6f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 4))();
  return;
}



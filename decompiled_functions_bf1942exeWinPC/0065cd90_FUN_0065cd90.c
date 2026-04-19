// Function: FUN_0065cd90
// Address: 0065cd90


void __fastcall FUN_0065cd90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_009190ac;
  piVar1 = DAT_009ca018;
  DAT_009ca018 = piVar1;
  if (DAT_009ca018 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_009ca018 + 4))();
    DAT_009ca018 = (int *)0x0;
    if (0 < iVar2) {
      DAT_009ca018 = piVar1;
    }
  }
  if ((int *)param_1[0x30c] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0065cdcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x30c] + 4))();
    return;
  }
  return;
}



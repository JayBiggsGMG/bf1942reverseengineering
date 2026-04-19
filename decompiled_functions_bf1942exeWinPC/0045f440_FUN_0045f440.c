// Function: FUN_0045f440
// Address: 0045f440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045f440(int param_1,float param_2)

{
  char cVar1;
  
  if ((param_2 < *(float *)(param_1 + 0xa0)) && (param_2 < *(float *)(param_1 + 0xb4))) {
    *(float *)(param_1 + 0xb0) = param_2;
    cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0045f519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_00a78610 + 0x30))();
      return;
    }
  }
  return;
}



// Function: FUN_0078d170
// Address: 0078d170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0078d170(float *param_1,float param_2)

{
  bool bVar1;
  
  bVar1 = param_2 != _DAT_008c41ac;
  *param_1 = param_2;
  if (bVar1) {
    param_1[1] = _DAT_008c53c8 / param_2;
    return;
  }
  param_1[1] = 0.0;
  return;
}



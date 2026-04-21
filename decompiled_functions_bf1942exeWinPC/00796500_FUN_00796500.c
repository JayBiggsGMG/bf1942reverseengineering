// Function: FUN_00796500
// Address: 00796500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00796500(int param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  double dVar2;
  
  param_4 = param_2 + param_3 + param_4;
  if (param_4 != 0) {
    dVar1 = (double)param_4;
    if (param_4 < 0) {
      dVar1 = dVar1 + _DAT_008c3f40;
    }
    dVar2 = (double)param_2;
    if (param_2 < 0) {
      dVar2 = dVar2 + _DAT_008c3f40;
    }
    *(double *)(param_1 + 0xd4) = dVar2 / dVar1;
    dVar2 = (double)param_3;
    if (param_3 < 0) {
      dVar2 = dVar2 + _DAT_008c3f40;
    }
    *(double *)(param_1 + 0xdc) = dVar2 / dVar1;
  }
  return;
}



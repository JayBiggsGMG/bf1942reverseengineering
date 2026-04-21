// Function: FUN_00735c50
// Address: 00735c50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00735c50(int param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = param_2 + param_3;
  if (iVar1 != 0) {
    dVar2 = (double)iVar1;
    if (iVar1 < 0) {
      dVar2 = dVar2 + _DAT_008c3f40;
    }
    dVar3 = (double)param_2;
    if (param_2 < 0) {
      dVar3 = dVar3 + _DAT_008c3f40;
    }
    *(double *)(param_1 + 0x18) = dVar3 / dVar2;
    dVar3 = (double)param_3;
    if (param_3 < 0) {
      dVar3 = dVar3 + _DAT_008c3f40;
    }
    *(double *)(param_1 + 0x20) = dVar3 / dVar2;
  }
  return;
}



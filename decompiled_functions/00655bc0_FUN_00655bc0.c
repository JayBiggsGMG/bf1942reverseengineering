// Function: FUN_00655bc0
// Address: 00655bc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00655bc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00a5c43c = _DAT_00959e5c / (float)param_1;
  _DAT_00959e60 = param_1;
  iVar1 = FUN_00804af0();
  if (1 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
  }
  _DAT_00959e68 = iVar2;
  _DAT_00a5c440 = _DAT_008c53c8 / DAT_00a5c43c;
  _DAT_00a5c444 = (_DAT_008c53c8 / DAT_00a5c43c) * DAT_00959e6c;
  return;
}



// Function: FUN_00655b40
// Address: 00655b40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00655b40(float param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00a5c43c = param_1 / (float)_DAT_00959e60;
  _DAT_00959e5c = param_1;
  iVar1 = FUN_00804af0();
  if (1 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
  }
  _DAT_00959e68 = iVar2;
  _DAT_00a5c440 = _DAT_008c53c8 / DAT_00a5c43c;
  _DAT_00a5c444 = (_DAT_008c53c8 / DAT_00a5c43c) * DAT_00959e6c;
  _DAT_00a5c438 = (param_1 / (float)DAT_00959e64) * _DAT_00918d64;
  return;
}



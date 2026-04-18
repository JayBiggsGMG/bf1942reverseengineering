// Function: FUN_007d9200
// Address: 007d9200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_007d9200(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  if ((_DAT_00a8e824 & 1) == 0) {
    _DAT_00a8e824 = _DAT_00a8e824 | 1;
    FUN_007edf40("dice::meme::BfLocaleData");
    _DAT_00a8e814 = &PTR_LAB_0093de48;
    _atexit(FUN_008c1bf0);
  }
  cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"Locale",&DAT_00a8e814);
  return cVar1 != '\0';
}



// Function: FUN_0047e8d0
// Address: 0047e8d0


undefined4 __fastcall FUN_0047e8d0(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00474ca0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      _Str1 = (char *)FUN_00480990();
      iVar2 = _stricmp(_Str1,param_2);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



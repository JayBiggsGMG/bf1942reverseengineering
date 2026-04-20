/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc8e8
 * Entry: 004cc8e8
 * Naming: address-based
 */


undefined4 FUN_004cc8e8(void)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *in_EDX;
  int iVar3;
  
  iVar1 = FUN_004d0bc7();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      _Str1 = (char *)FUN_004d0bca();
      iVar2 = _stricmp(_Str1,in_EDX);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



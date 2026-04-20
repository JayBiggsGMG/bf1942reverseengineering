/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042737d
 * Entry: 004017a3
 * Naming: address-based
 */


bool thunk_FUN_0042737d(int param_1,int param_2)

{
  char *_Str1;
  int iVar1;
  char *_Str2;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    _Str2 = (char *)(param_2 + 4);
  }
  else {
    _Str2 = *(char **)(param_2 + 4);
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    _Str1 = (char *)(param_1 + 4);
  }
  else {
    _Str1 = *(char **)(param_1 + 4);
  }
  iVar1 = _stricmp(_Str1,_Str2);
  return iVar1 < 0;
}



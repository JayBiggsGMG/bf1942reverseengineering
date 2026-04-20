/*
 * Program: BF1942_r.exe
 * Function: FUN_00630f79
 * Entry: 00630f79
 * Naming: address-based
 */


void FUN_00630f79(char *param_1,undefined4 param_2)

{
  char *_Dest;
  int iVar1;
  
  _Dest = (char *)thunk_FUN_00494ed3(0x20);
  strcpy(_Dest,param_1);
  iVar1 = tolower((int)*_Dest);
  *_Dest = (char)iVar1;
  DAT_00c56604 = param_1;
  DAT_00c56608 = _Dest;
  DAT_00c5660c = param_2;
  return;
}



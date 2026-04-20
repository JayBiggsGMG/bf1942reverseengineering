/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca56f
 * Entry: 006ca56f
 * Naming: address-based
 */


bool FUN_006ca56f(char *param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    bVar2 = param_1 < param_2;
  }
  else {
    iVar1 = _stricmp(param_1,param_2);
    bVar2 = iVar1 < 0;
  }
  return bVar2;
}



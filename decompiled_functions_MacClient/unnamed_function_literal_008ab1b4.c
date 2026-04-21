/*
 * Program: Battlefield 1942
 * Function: std::__literal<wchar_t>
 * Entry: 008ab1b4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::__literal<wchar_t>(char const*, wchar_t) */

void std::__literal<wchar_t>(char *param_1,wchar_t param_2)

{
  char *pcVar1;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = (byte *)(int)param_2;
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    pcVar1 = param_1 + uVar4 * 4;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  sVar2 = _strlen((char *)(int)param_2);
  wstring::reserve((wstring *)param_1,sVar2);
  for (; *pbVar3 != 0; pbVar3 = pbVar3 + 1) {
    wstring::operator+=((wstring *)param_1,(ushort)*pbVar3);
  }
  return;
}



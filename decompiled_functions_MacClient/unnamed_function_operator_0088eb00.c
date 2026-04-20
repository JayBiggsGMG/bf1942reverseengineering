/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 0088eb00
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*, std::wstring const&) */

void std::operator+(wchar_t *param_1,wstring *param_2)

{
  size_t sVar2;
  undefined8 uVar1;
  longlong in_r5;
  byte *pbVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  
  param_1[0] = L'\0';
  param_1[1] = L'\0';
  param_1[2] = L'\0';
  param_1[3] = L'\0';
  param_1[4] = L'\0';
  param_1[5] = L'\0';
  sVar2 = _wcslen((wchar_t *)param_2);
  pbVar3 = (byte *)in_r5;
  if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)*pbVar3 & 0x7f;
    uVar5 = in_r5 + 4;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(pbVar3 + 8);
    uVar4 = (ulonglong)*(uint *)(pbVar3 + 4);
  }
  wstring::reserve((wstring *)param_1,sVar2 + (int)uVar4);
  uVar1 = wstring::do_replace(param_1,0,0,(longlong)(int)param_2,
                              (longlong)(int)param_2 + ((ulonglong)sVar2 & 0x3fffffff) * 4,local_2c)
  ;
  wstring::do_replace(uVar1,sVar2,0,uVar5,uVar5 + (uVar4 & 0x3fffffff) * 4,local_30);
  return;
}



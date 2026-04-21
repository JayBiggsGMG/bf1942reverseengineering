/*
 * Program: Battlefield 1942
 * Function: std::operator+
 * Entry: 0088ebb4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, wchar_t const*) */

void std::operator+(wstring *param_1,wchar_t *param_2)

{
  size_t sVar2;
  undefined8 uVar1;
  longlong in_r5;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  sVar2 = _wcslen((wchar_t *)in_r5);
  if (((ulonglong)*(byte *)param_2 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*(byte *)param_2 & 0x7f;
    uVar4 = (longlong)(int)param_2 + 4;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_2 + 4);
    uVar3 = (ulonglong)*(uint *)(param_2 + 2);
  }
  wstring::reserve(param_1,(int)uVar3 + sVar2);
  uVar1 = wstring::do_replace(param_1,0,0,uVar4,uVar4 + (uVar3 & 0x3fffffff) * 4,local_2c);
  wstring::do_replace(uVar1,uVar3,0,in_r5,in_r5 + ((ulonglong)sVar2 & 0x3fffffff) * 4,local_30);
  return;
}



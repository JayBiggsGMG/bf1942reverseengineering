/*
 * Program: Battlefield 1942
 * Function: FUN_003e8980
 * Entry: 003e8980
 * Naming: address-based
 */


void FUN_003e8980(wstring *param_1,byte *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)*param_2 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_2 + 4);
  }
  uVar2 = (ulong)((uVar3 + 1 & 0xffffffff) << 2);
  pwVar4 = operator_new__(uVar2);
  _memset(pwVar4,0,uVar2);
  if ((ulonglong)(LZCOUNT((uint)(*param_2 >> 7)) << 0x20) >> 0x25 == 0) {
    uVar1 = *(uint *)(param_2 + 4);
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    uVar1 = *param_2 & 0x7f;
    param_2 = param_2 + 1;
  }
  _mbstowcs(pwVar4,(char *)param_2,uVar1 + 1);
  std::wstring::wstring(param_1,pwVar4);
  operator_delete__(pwVar4);
  return;
}



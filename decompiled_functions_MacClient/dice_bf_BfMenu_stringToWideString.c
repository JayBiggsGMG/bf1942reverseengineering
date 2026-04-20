/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::stringToWideString
 * Entry: 0053ebe0
 * Naming: semantic
 */


/* dice::bf::BfMenu::stringToWideString(std::string const&) */

void dice::bf::BfMenu::stringToWideString(string *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  byte *pbVar5;
  byte *in_r5;
  
  if (((ulonglong)*in_r5 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)*in_r5 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(in_r5 + 4);
  }
  pwVar3 = operator_new__((ulong)((uVar2 + 1 & 0xffffffff) << 2));
  if ((ulonglong)(LZCOUNT((uint)(*in_r5 >> 7)) << 0x20) >> 0x25 == 0) {
    uVar1 = *(uint *)(in_r5 + 4);
    pbVar5 = *(byte **)(in_r5 + 8);
  }
  else {
    uVar1 = *in_r5 & 0x7f;
    pbVar5 = in_r5 + 1;
  }
  sVar4 = _mbstowcs(pwVar3,(char *)pbVar5,uVar1 + 1);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (sVar4 == 0xffffffff) {
    std::wstring::assign((wstring *)param_1,L"");
  }
  else {
    std::wstring::assign((wstring *)param_1,pwVar3);
  }
  operator_delete__(pwVar3);
  return;
}



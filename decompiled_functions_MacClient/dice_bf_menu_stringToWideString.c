/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::stringToWideString
 * Entry: 0089db04
 * Naming: semantic
 */


/* dice::bf::menu::stringToWideString(std::string const&) */

void __thiscall dice::bf::menu::stringToWideString(menu *this,string *param_1)

{
  wchar_t *pwVar1;
  size_t sVar2;
  uint uVar3;
  string *psVar4;
  
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
  }
  else {
    uVar3 = (byte)*param_1 & 0x7f;
  }
  pwVar1 = operator_new__((uVar3 + 1) * 4);
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar3 = *(uint *)(param_1 + 4);
  }
  else {
    uVar3 = (byte)*param_1 & 0x7f;
  }
  if ((longlong)(-(((ulonglong)(byte)*param_1 << 0x20) >> 0x27) << 0x20) < 0) {
    psVar4 = *(string **)(param_1 + 8);
  }
  else {
    psVar4 = param_1 + 1;
  }
  sVar2 = _mbstowcs(pwVar1,(char *)psVar4,uVar3 + 1);
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(this + uVar3 * 4) = 0;
  }
  if (sVar2 == 0xffffffff) {
    std::wstring::assign((wstring *)this,L"");
  }
  else {
    std::wstring::assign((wstring *)this,pwVar1);
  }
  operator_delete__(pwVar1);
  return;
}



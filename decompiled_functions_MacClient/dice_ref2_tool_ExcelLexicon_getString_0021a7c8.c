/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::getString
 * Entry: 0021a7c8
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::getString(std::string const&, std::string&) const */

undefined8 __thiscall
dice::ref2::tool::ExcelLexicon::getString(ExcelLexicon *this,string *param_1,string *param_2)

{
  char cVar3;
  undefined8 uVar1;
  size_t sVar2;
  wchar_t *pwVar4;
  undefined4 local_420;
  wchar_t local_41c [2];
  wchar_t *local_418;
  char acStack_410 [1040];
  
  local_420 = 0;
  local_41c[0] = L'\0';
  local_41c[1] = L'\0';
  local_418 = (wchar_t *)0x0;
  cVar3 = (**(code **)(*(int *)this + 0x10))(this,param_1,&local_420);
  if (cVar3 == '\0') {
    std::wstring::~wstring((wstring *)&local_420);
    uVar1 = 0;
  }
  else {
    pwVar4 = local_418;
    if (((ulonglong)(byte)local_420._0_1_ << 0x20) >> 0x27 == 0) {
      pwVar4 = local_41c;
    }
    sVar2 = _wcstombs(acStack_410,pwVar4,0x3ff);
    if (sVar2 == 0xffffffff) {
      std::wstring::~wstring((wstring *)&local_420);
      uVar1 = 0;
    }
    else {
      std::string::assign(param_2,acStack_410);
      std::wstring::~wstring((wstring *)&local_420);
      uVar1 = 1;
    }
  }
  return uVar1;
}



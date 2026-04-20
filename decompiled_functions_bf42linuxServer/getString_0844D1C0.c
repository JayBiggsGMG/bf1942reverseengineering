// Original: getString
// Cleaned: getString
// Address: 0x0844D1C0


/* dice::ref2::tool::ExcelLexicon::getString(std::string const&, std::string&) const */

undefined4 __thiscall
dice::ref2::tool::ExcelLexicon::getString(ExcelLexicon *this,string *param_1,string *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  char cVar3;
  size_t sVar4;
  char local_54c [1024];
  wchar_t *local_14c [80];
  
  LOCK();
  DAT_08712508 = DAT_08712508 + 1;
  UNLOCK();
  local_14c[0] = &DAT_0871250c;
  cVar3 = (**(code **)(*(int *)this + 0x10))(this,param_1,local_14c);
  if (cVar3 == '\0') {
    LOCK();
    pwVar1 = local_14c[0] + -1;
    wVar2 = *pwVar1;
    *pwVar1 = *pwVar1 + L'\xffffffff';
    UNLOCK();
  }
  else {
    local_14c[0][local_14c[0][-3]] = std::wstring::_Rep::_S_terminal;
    sVar4 = wcstombs(local_54c,local_14c[0],0x3ff);
    if (sVar4 != 0xffffffff) {
      strlen(local_54c);
      std::string::assign((char *)param_2,(uint)local_54c);
      LOCK();
      pwVar1 = local_14c[0] + -1;
      wVar2 = *pwVar1;
      *pwVar1 = *pwVar1 + L'\xffffffff';
      UNLOCK();
      if (wVar2 < L'\x01') {
        std::wstring::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
      }
      return 1;
    }
    LOCK();
    pwVar1 = local_14c[0] + -1;
    wVar2 = *pwVar1;
    *pwVar1 = *pwVar1 + L'\xffffffff';
    UNLOCK();
  }
  if (wVar2 < L'\x01') {
    std::wstring::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
  }
  return 0;
}


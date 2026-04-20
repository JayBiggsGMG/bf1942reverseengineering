/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::replaceTokenString
 * Entry: 00505638
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::replaceTokenString(std::wstring, std::string, std::string) */

void __thiscall
dice::bf::menu::VoteFeedback::replaceTokenString
          (VoteFeedback *this,wstring *param_2,string *param_3,string *param_4)

{
  ulong uVar1;
  VoteFeedback *pVStack00000018;
  string *psStack00000020;
  string *psStack00000024;
  menu local_40 [4];
  wstring *local_3c;
  menu amStack_34 [52];
  
  pVStack00000018 = this;
  psStack00000020 = param_3;
  psStack00000024 = param_4;
  stringToWideString(local_40,param_3);
  stringToWideString(amStack_34,psStack00000024);
  uVar1 = std::wstring::find(param_2,(wstring *)local_40,0);
  if (uVar1 != 0xffffffff) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_40[0] << 0x20) >> 0x27) << 0x20)) {
      local_3c = (wstring *)((byte)local_40[0] & 0x7f);
    }
    std::wstring::replace((ulong)param_2,uVar1,local_3c);
  }
  std::wstring::wstring((wstring *)pVStack00000018,param_2);
  std::wstring::~wstring((wstring *)amStack_34);
  std::wstring::~wstring((wstring *)local_40);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::replaceTokenString
 * Entry: 005056fc
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::replaceTokenString(std::wstring, std::string, int) */

void __thiscall
dice::bf::menu::VoteFeedback::replaceTokenString
          (VoteFeedback *this,wstring *param_2,string *param_3,uint param_4)

{
  VoteFeedback *pVStack00000018;
  wstring *pwStack0000001c;
  string *psStack00000020;
  uint uStack00000024;
  wstring awStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [16];
  char acStack_58 [88];
  
  pVStack00000018 = this;
  pwStack0000001c = param_2;
  psStack00000020 = param_3;
  uStack00000024 = param_4;
  _sprintf(acStack_58,"%d",(ulonglong)param_4);
  std::wstring::wstring(awStack_80,pwStack0000001c);
  std::string::string(asStack_74,psStack00000020);
  std::string::string(asStack_68,acStack_58);
  replaceTokenString(pVStack00000018,awStack_80,asStack_74,asStack_68);
  std::string::~string(asStack_68);
  std::string::~string(asStack_74);
  std::wstring::~wstring(awStack_80);
  return;
}



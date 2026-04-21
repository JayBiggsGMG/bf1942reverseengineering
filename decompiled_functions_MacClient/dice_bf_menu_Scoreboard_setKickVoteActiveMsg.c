/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::setKickVoteActiveMsg
 * Entry: 00453e08
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::setKickVoteActiveMsg(std::wstring) */

void __thiscall dice::bf::menu::Scoreboard::setKickVoteActiveMsg(Scoreboard *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0xa8),param_2);
  std::wstring::assign((wstring *)(this + 0x9c),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}



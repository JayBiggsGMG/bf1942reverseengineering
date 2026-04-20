/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::setMapVoteActiveMsg
 * Entry: 005009b8
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::setMapVoteActiveMsg(std::wstring) */

void __thiscall
dice::bf::menu::MapVoteInterface::setMapVoteActiveMsg(MapVoteInterface *this,wstring *param_2)

{
  wstring *pwStack0000001c;
  menu amStack_20 [32];
  
  pwStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x2c),param_2);
  std::wstring::assign((wstring *)(this + 0x20),(wstring *)amStack_20);
  std::wstring::~wstring((wstring *)amStack_20);
  return;
}



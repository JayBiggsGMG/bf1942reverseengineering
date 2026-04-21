/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::~MapVoteInterface
 * Entry: 004ff24c
 * Naming: semantic
 */


/* dice::bf::menu::MapVoteInterface::~MapVoteInterface() */

void __thiscall dice::bf::menu::MapVoteInterface::~MapVoteInterface(MapVoteInterface *this)

{
  *(undefined ***)this = &PTR__MapVoteInterface_0092dfc8;
  std::wstring::~wstring((wstring *)(this + 0x20));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  return;
}



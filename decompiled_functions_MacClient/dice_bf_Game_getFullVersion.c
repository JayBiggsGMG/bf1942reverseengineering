/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getFullVersion
 * Entry: 0055377c
 * Naming: semantic
 */


/* dice::bf::Game::getFullVersion() */

void __thiscall dice::bf::Game::getFullVersion(Game *this)

{
  Game aGStack_20 [32];
  
  getVersionNumber(aGStack_20);
  std::operator+((char *)this,(string *)"BF1942 ");
  std::string::~string((string *)aGStack_20);
  return;
}



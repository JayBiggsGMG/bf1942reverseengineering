/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::spawnTemplateName
 * Entry: 00551c94
 * Naming: semantic
 */


/* dice::bf::Game::spawnTemplateName(int, std::string const&) */

bool __thiscall dice::bf::Game::spawnTemplateName(Game *this,int param_1,string *param_2)

{
  BFPlayer *pBVar1;
  string asStack_20 [32];
  
  _pBVar1 = (BFPlayer *)(**(code **)(*(int *)this + 0x24))(this,param_1);
  if (_pBVar1 != (BFPlayer *)0x0) {
    std::string::string(asStack_20,param_2);
    BFPlayer::setSpawnTemplateName(_pBVar1,asStack_20);
    std::string::~string(asStack_20);
  }
  return _pBVar1 != (BFPlayer *)0x0;
}



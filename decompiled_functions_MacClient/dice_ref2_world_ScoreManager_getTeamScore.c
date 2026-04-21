/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::getTeamScore
 * Entry: 003d97f4
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::getTeamScore(unsigned int) */

longlong __thiscall dice::ref2::world::ScoreManager::getTeamScore(ScoreManager *this,uint param_1)

{
  ostream *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 == 0) || (2 < param_1)) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    this_00 = std::operator<<(aoStack_88,"TBM: Incorrect team number ");
    std::ostream::operator<<(this_00,param_1);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return (longlong)(int)this + ((longlong)(int)param_1 + -1) * 0x50 + 0x60;
}



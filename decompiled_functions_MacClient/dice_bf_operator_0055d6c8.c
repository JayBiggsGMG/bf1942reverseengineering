/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<<
 * Entry: 0055d6c8
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::bf::GamePlayMode) */

undefined8 dice::bf::operator<<(undefined8 param_1,int param_2)

{
  ostream *poVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [168];
  
  poVar1 = (ostream *)param_1;
  if (param_2 == 3) {
    std::operator<<(poVar1,"GPM_TDM");
    return param_1;
  }
  if (param_2 < 3) {
    if (param_2 == 1) {
      std::operator<<(poVar1,"GPM_CTF");
      return param_1;
    }
    if (0 < param_2) {
      std::operator<<(poVar1,"GPM_CQ");
      return param_1;
    }
  }
  else {
    if (param_2 == 5) {
      std::operator<<(poVar1,"GPM_OBJECTIVEMODE");
      return param_1;
    }
    if (param_2 < 5) {
      std::operator<<(poVar1,"GPM_COOP");
      return param_1;
    }
  }
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  poVar1 = (ostream *)ref2::Debug::stream(aDStack_a8);
  std::operator<<(poVar1,"The game type is not defined and is not defult(=GPM_CQ).");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return param_1;
}



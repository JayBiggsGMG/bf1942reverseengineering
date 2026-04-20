/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator>>
 * Entry: 0055d7e4
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::GamePlayMode&) */

istream * dice::bf::operator>>(istream *param_1,GamePlayMode *param_2)

{
  char cVar2;
  ostream *poVar1;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [168];
  
  std::string::string(asStack_d0);
  std::operator>>(param_1,asStack_d0);
  *(undefined4 *)param_2 = 2;
  cVar2 = std::operator==(asStack_d0,"GPM_CTF");
  if (cVar2 == '\0') {
    cVar2 = std::operator==(asStack_d0,"GPM_CQ");
    if (cVar2 == '\0') {
      cVar2 = std::operator==(asStack_d0,"GPM_TDM");
      if (cVar2 == '\0') {
        cVar2 = std::operator==(asStack_d0,"GPM_COOP");
        if (cVar2 == '\0') {
          cVar2 = std::operator==(asStack_d0,"GPM_OBJECTIVEMODE");
          if (cVar2 == '\0') {
            std::string::string(asStack_c4,"");
            std::string::string(asStack_b8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c4,0,asStack_b8);
            poVar1 = (ostream *)ref2::Debug::stream(aDStack_a8);
            std::operator<<(poVar1,"The game type is not defined and is not defult(=GPM_CQ).");
            ref2::Debug::~Debug(aDStack_a8);
            std::string::~string(asStack_b8);
            std::string::~string(asStack_c4);
          }
          else {
            *(undefined4 *)param_2 = 5;
          }
        }
        else {
          *(undefined4 *)param_2 = 4;
        }
      }
      else {
        *(undefined4 *)param_2 = 3;
      }
    }
    else {
      *(undefined4 *)param_2 = 2;
    }
  }
  else {
    *(undefined4 *)param_2 = 1;
  }
  std::string::~string(asStack_d0);
  return param_1;
}



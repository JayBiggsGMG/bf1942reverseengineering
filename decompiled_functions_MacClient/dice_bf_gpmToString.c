/*
 * Program: Battlefield 1942
 * Function: dice::bf::gpmToString
 * Entry: 00553a50
 * Naming: semantic
 */


/* dice::bf::gpmToString(dice::bf::GamePlayMode) */

undefined * dice::bf::gpmToString(int param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (DAT_00a7ca68 == '\0') {
    std::string::string((string *)&DAT_00a7ca50,"GPM_CQ");
    ___register_global_object(&DAT_00a7ca50,std::string::~string,&DAT_00a7ca5c);
    DAT_00a7ca68 = '\x01';
  }
  if (DAT_00a7ca48 == '\0') {
    std::string::string((string *)&DAT_00a7ca30,"GPM_CTF");
    ___register_global_object(&DAT_00a7ca30,std::string::~string,&DAT_00a7ca3c);
    DAT_00a7ca48 = '\x01';
  }
  if (DAT_00a7ca28 == '\0') {
    std::string::string((string *)&DAT_00a7ca10,"GPM_TDM");
    ___register_global_object(&DAT_00a7ca10,std::string::~string,&DAT_00a7ca1c);
    DAT_00a7ca28 = '\x01';
  }
  if (DAT_00a7ca08 == '\0') {
    std::string::string((string *)&DAT_00a7c9f0,"GPM_COOP");
    ___register_global_object(&DAT_00a7c9f0,std::string::~string,&DAT_00a7c9fc);
    DAT_00a7ca08 = '\x01';
  }
  if (DAT_00a7c9e8 == '\0') {
    std::string::string((string *)&DAT_00a7c9d0,"GPM_OBJECTIVEMODE");
    ___register_global_object(&DAT_00a7c9d0,std::string::~string,&DAT_00a7c9dc);
    DAT_00a7c9e8 = '\x01';
  }
  if (param_1 == 3) {
    return &DAT_00a7ca10;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      return &DAT_00a7ca30;
    }
    if (0 < param_1) {
      return &DAT_00a7ca50;
    }
  }
  else {
    if (param_1 == 5) {
      return &DAT_00a7c9d0;
    }
    if (param_1 < 5) {
      return &DAT_00a7c9f0;
    }
  }
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"The game type is not defined and is not default (GPM_CQ).");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return &DAT_00a7ca50;
}



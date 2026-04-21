/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::gpmToFullString
 * Entry: 005011cc
 * Naming: semantic
 */


/* dice::bf::menu::gpmToFullString(dice::bf::GamePlayMode) */

undefined * dice::bf::menu::gpmToFullString(int param_1)

{
  int iStack00000018;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  iStack00000018 = param_1;
  if (DAT_00a776b0 == '\0') {
    std::string::string((string *)&DAT_00a77698,"Conquest");
    ___register_global_object(&DAT_00a77698,std::string::~string,&DAT_00a776a4);
    DAT_00a776b0 = '\x01';
  }
  if (DAT_00a77690 == '\0') {
    std::string::string((string *)&DAT_00a77678,"Capture the Flag");
    ___register_global_object(&DAT_00a77678,std::string::~string,&DAT_00a77684);
    DAT_00a77690 = '\x01';
  }
  if (DAT_00a77670 == '\0') {
    std::string::string((string *)&DAT_00a77658,"Team Deatchmatch");
    ___register_global_object(&DAT_00a77658,std::string::~string,&DAT_00a77664);
    DAT_00a77670 = '\x01';
  }
  if (DAT_00a77650 == '\0') {
    std::string::string((string *)&DAT_00a77638,"Cooperative");
    ___register_global_object(&DAT_00a77638,std::string::~string,&DAT_00a77644);
    DAT_00a77650 = '\x01';
  }
  if (DAT_00a77630 == '\0') {
    std::string::string((string *)&DAT_00a77618,"Objective Mode");
    ___register_global_object(&DAT_00a77618,std::string::~string,&DAT_00a77624);
    DAT_00a77630 = '\x01';
  }
  if (iStack00000018 == 3) {
    return &DAT_00a77658;
  }
  if (iStack00000018 < 3) {
    if (iStack00000018 == 1) {
      return &DAT_00a77678;
    }
    if (0 < iStack00000018) {
      return &DAT_00a77698;
    }
  }
  else {
    if (iStack00000018 == 5) {
      return &DAT_00a77618;
    }
    if (iStack00000018 < 5) {
      return &DAT_00a77638;
    }
  }
  std::string::string(asStack_d0,"");
  std::string::string(asStack_c4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
  std::operator<<(aoStack_98,"The game type is not defined and is not default (GPM_CQ).");
  ref2::Debug::~Debug(aDStack_b8);
  std::string::~string(asStack_c4);
  std::string::~string(asStack_d0);
  return &DAT_00a77698;
}



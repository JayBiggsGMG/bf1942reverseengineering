/*
 * Program: Battlefield 1942
 * Function: dice::bf::stringToGPM
 * Entry: 0055389c
 * Naming: semantic
 */


/* dice::bf::stringToGPM(std::string const&) */

undefined8 dice::bf::stringToGPM(string *param_1)

{
  int iVar2;
  undefined8 uVar1;
  ref2 arStack_20 [32];
  
  ref2::getUpperCase(arStack_20,param_1);
  iVar2 = std::string::compare((string *)arStack_20,"GPM_CQ");
  if (((iVar2 == 0) || (iVar2 = std::string::compare((string *)arStack_20,"CQ"), iVar2 == 0)) ||
     (iVar2 = std::string::compare((string *)arStack_20,"CONQUEST"), iVar2 == 0)) {
    std::string::~string((string *)arStack_20);
    uVar1 = 2;
  }
  else {
    iVar2 = std::string::compare((string *)arStack_20,"GPM_CTF");
    if ((iVar2 == 0) || (iVar2 = std::string::compare((string *)arStack_20,"CTF"), iVar2 == 0)) {
      std::string::~string((string *)arStack_20);
      uVar1 = 1;
    }
    else {
      iVar2 = std::string::compare((string *)arStack_20,"GPM_TDM");
      if ((iVar2 == 0) || (iVar2 = std::string::compare((string *)arStack_20,"TDM"), iVar2 == 0)) {
        std::string::~string((string *)arStack_20);
        uVar1 = 3;
      }
      else {
        iVar2 = std::string::compare((string *)arStack_20,"GPM_COOP");
        if ((iVar2 == 0) || (iVar2 = std::string::compare((string *)arStack_20,"COOP"), iVar2 == 0))
        {
          std::string::~string((string *)arStack_20);
          uVar1 = 4;
        }
        else {
          iVar2 = std::string::compare((string *)arStack_20,"GPM_OBJECTIVEMODE");
          if ((iVar2 == 0) ||
             ((iVar2 = std::string::compare((string *)arStack_20,"OBJECTIVEMODE"), iVar2 == 0 ||
              (iVar2 = std::string::compare((string *)arStack_20,"OBJM"), iVar2 == 0)))) {
            std::string::~string((string *)arStack_20);
            uVar1 = 5;
          }
          else {
            std::string::~string((string *)arStack_20);
            uVar1 = 2;
          }
        }
      }
    }
  }
  return uVar1;
}



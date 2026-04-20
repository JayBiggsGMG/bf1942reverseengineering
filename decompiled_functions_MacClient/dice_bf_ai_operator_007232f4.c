/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 007232f4
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::BotLodLevel&) */

istream * dice::bf::ai::operator>>(istream *param_1,BotLodLevel *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"BLLFull");
  if (iVar1 != 0) {
    iVar1 = std::string::compare((string *)&local_20,"Full");
    if ((iVar1 != 0) && (iVar1 = std::string::compare((string *)&local_20,"0"), iVar1 != 0)) {
      iVar1 = std::string::compare((string *)&local_20,"BLLMedium");
      if ((iVar1 == 0) ||
         ((iVar1 = std::string::compare((string *)&local_20,"Medium"), iVar1 == 0 ||
          (iVar1 = std::string::compare((string *)&local_20,"1"), iVar1 == 0)))) {
        *(undefined4 *)param_2 = 1;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"BLLLight");
        if ((iVar1 == 0) ||
           ((iVar1 = std::string::compare((string *)&local_20,"Light"), iVar1 == 0 ||
            (iVar1 = std::string::compare((string *)&local_20,"2"), iVar1 == 0)))) {
          *(undefined4 *)param_2 = 2;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"BLLNone");
          if (iVar1 != 0) {
            std::string::compare((string *)&local_20,"None");
          }
          *(undefined4 *)param_2 = 3;
        }
      }
      goto LAB_00723460;
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_00723460:
  std::string::~string((string *)&local_20);
  return param_1;
}



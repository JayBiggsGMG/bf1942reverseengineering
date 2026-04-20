/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf5Setup12setNextLevelERKSsS4_S4_
 * Entry: 005d7790
 * Naming: semantic
 */


undefined8
__ZN4dice2bf5Setup12setNextLevelERKSsS4_S4_
          (Setup *param_1,string *param_2,string *param_3,string *param_4)

{
  undefined4 uVar2;
  undefined8 uVar1;
  string asStack_30 [12];
  undefined4 local_24;
  string asStack_20 [32];
  
  uVar2 = dice::bf::stringToGPM(param_3);
  std::string::string(asStack_30,param_2);
  local_24 = uVar2;
  std::string::string(asStack_20,param_4);
  uVar1 = dice::bf::Setup::setNextLevel(param_1,(CampaignEntry *)asStack_30);
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  return uVar1;
}



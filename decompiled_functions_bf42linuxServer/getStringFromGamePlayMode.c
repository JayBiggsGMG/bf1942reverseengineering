// Original: getStringFromGamePlayMode
// Cleaned: getStringFromGamePlayMode
// Address: 0x08461330


/* dice::bf::menu::LevelManager::getStringFromGamePlayMode(dice::bf::GamePlayMode) */

string * dice::bf::menu::LevelManager::getStringFromGamePlayMode
                   (string *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  allocator local_1c [20];
  
  if (param_3 == 1) {
    pcVar1 = "ctf";
  }
  else if (param_3 == 2) {
    pcVar1 = "conquest";
  }
  else if (param_3 == 3) {
    pcVar1 = "tdm";
  }
  else if (param_3 == 4) {
    pcVar1 = "coop";
  }
  else if (param_3 == 5) {
    pcVar1 = "objectivemode";
  }
  else {
    pcVar1 = "";
  }
  std::string::string(param_1,pcVar1,local_1c);
  return param_1;
}


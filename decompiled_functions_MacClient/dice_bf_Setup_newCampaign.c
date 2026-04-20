/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::newCampaign
 * Entry: 005d8068
 * Naming: semantic
 */


/* dice::bf::Setup::newCampaign(unsigned int, unsigned int, std::string, int, int, int, float) */

void __thiscall
dice::bf::Setup::newCampaign
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [64];
  
  std::string::string(asStack_70,"save/");
  std::operator+(asStack_64,asStack_70,param_5);
  std::string::string(asStack_58,"/%d/campaign.con",(ulong)param_4);
  std::operator+(asStack_4c,asStack_64,asStack_58);
  getValidLoadSettingsDir(asStack_40,param_2,asStack_4c);
  (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,asStack_40);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  startSinglePlayerGame(param_1,param_2,param_3,2,param_6,param_7,param_8);
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c0))(piVar1,param_4);
    (**(code **)(*piVar1 + 0x1b8))(piVar1,2);
    (**(code **)(*piVar1 + 0x294))(piVar1,1);
  }
  return;
}



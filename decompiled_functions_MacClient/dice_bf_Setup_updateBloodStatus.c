/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::updateBloodStatus
 * Entry: 005e3dd0
 * Naming: semantic
 */


/* dice::bf::Setup::updateBloodStatus() */

void dice::bf::Setup::updateBloodStatus(void)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  string asStack_28 [12];
  string asStack_1c [28];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  std::string::string(asStack_28,"ObjectTemplate.active Em_blood02\n");
  (**(code **)(*ref2::io::mainConsole + 8))(ref2::io::mainConsole,asStack_28,&local_40,0,0,0,0,1);
  std::string::~string(asStack_28);
  std::string::string(asStack_1c,"ObjectTemplate.showInFirstPerson 1\n");
  (**(code **)(*ref2::io::mainConsole + 8))(ref2::io::mainConsole,asStack_1c,&local_34,0,0,0,0,1);
  std::string::~string(asStack_1c);
  std::string::~string((string *)&local_34);
  std::string::~string((string *)&local_40);
  return;
}



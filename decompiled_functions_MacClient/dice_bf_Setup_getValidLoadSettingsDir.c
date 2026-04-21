/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getValidLoadSettingsDir
 * Entry: 005e2934
 * Naming: semantic
 */


/* dice::bf::Setup::getValidLoadSettingsDir(std::string) */

void dice::bf::Setup::getValidLoadSettingsDir(undefined8 param_1,Setup *param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  Setup local_70 [4];
  uint local_6c;
  string asStack_64 [12];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  getMyDocumentsFolder(local_70);
  std::string::string(asStack_64,"/Battlefield 1942/");
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  if (((ulonglong)(byte)local_70[0] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)local_6c;
  }
  if (uVar1 == 0) {
    uVar2 = getSettingsPath(param_2);
    std::operator+(asStack_1c,uVar2,param_3);
    std::string::assign((string *)&local_58,asStack_1c);
    std::string::~string(asStack_1c);
  }
  else {
    std::operator+(asStack_4c,local_70,asStack_64);
    std::operator+(asStack_40,(char *)asStack_4c);
    uVar2 = getSettingsPath(param_2);
    std::operator+(asStack_34,asStack_40,uVar2);
    std::operator+(asStack_28,asStack_34,param_3);
    std::string::assign((string *)&local_58,asStack_28);
    std::string::~string(asStack_28);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
    std::string::~string(asStack_4c);
  }
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,&local_58);
  if (cVar3 == '\0') {
    uVar2 = getSettingsPath(param_2);
    std::operator+(param_1,uVar2,param_3);
    std::string::~string((string *)&local_58);
    std::string::~string(asStack_64);
    std::string::~string((string *)local_70);
  }
  else {
    std::string::string((string *)param_1,(string *)&local_58);
    std::string::~string((string *)&local_58);
    std::string::~string(asStack_64);
    std::string::~string((string *)local_70);
  }
  return;
}



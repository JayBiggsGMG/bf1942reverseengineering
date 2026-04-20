/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getValidSaveSettingsDir
 * Entry: 005e2af4
 * Naming: semantic
 */


/* dice::bf::Setup::getValidSaveSettingsDir(std::string) */

void dice::bf::Setup::getValidSaveSettingsDir(string *param_1,Setup *param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  File aFStack_80 [4];
  string asStack_7c [12];
  Setup local_70 [4];
  uint local_6c;
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  ref2::io::File::File(aFStack_80);
  uVar2 = getSettingsPath(param_2);
  std::operator+(asStack_7c,uVar2,param_3);
  getMyDocumentsFolder(local_70);
  std::string::string(asStack_64,"/Battlefield 1942/");
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (((ulonglong)(byte)local_70[0] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)local_70[0] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)local_6c;
  }
  if (uVar1 == 0) {
    uVar2 = getSettingsPath(param_2);
    std::operator+(asStack_28,uVar2,asStack_7c);
    std::string::assign(param_1,asStack_28);
    std::string::~string(asStack_28);
  }
  else {
    std::operator+(asStack_58,local_70,asStack_64);
    std::operator+(asStack_4c,(char *)asStack_58);
    uVar2 = getSettingsPath(param_2);
    std::operator+(asStack_40,asStack_4c,uVar2);
    std::operator+(asStack_34,asStack_40,param_3);
    std::string::assign(param_1,asStack_34);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
    std::string::~string(asStack_4c);
    std::string::~string(asStack_58);
  }
  std::string::~string(asStack_64);
  std::string::~string((string *)local_70);
  std::string::~string(asStack_7c);
  ref2::io::File::~File(aFStack_80);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getRestrcitedUserPrefix
 * Entry: 005e2c80
 * Naming: semantic
 */


/* dice::bf::Setup::getRestrcitedUserPrefix() */

void dice::bf::Setup::getRestrcitedUserPrefix(void)

{
  undefined8 in_r3;
  undefined8 uVar1;
  Setup *in_r4;
  Setup aSStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  getMyDocumentsFolder(aSStack_60);
  std::string::string(asStack_54,"/Battlefield 1942/");
  std::operator+(asStack_48,aSStack_60,asStack_54);
  std::operator+(asStack_3c,(char *)asStack_48);
  uVar1 = getSettingsPath(in_r4);
  std::operator+(asStack_30,asStack_3c,uVar1);
  std::string::string(asStack_24,"/");
  std::operator+(in_r3,asStack_30,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_54);
  std::string::~string((string *)aSStack_60);
  return;
}



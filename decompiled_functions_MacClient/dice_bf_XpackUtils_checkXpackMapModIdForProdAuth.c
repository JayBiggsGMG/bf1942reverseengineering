/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::checkXpackMapModIdForProdAuth
 * Entry: 005e9f60
 * Naming: semantic
 */


/* dice::bf::XpackUtils::checkXpackMapModIdForProdAuth() */

undefined8 dice::bf::XpackUtils::checkXpackMapModIdForProdAuth(void)

{
  int iVar1;
  Setup aSStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  Setup::getMapId(aSStack_40);
  std::string::string(asStack_34,"XPack1");
  iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(aSStack_40,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string((string *)aSStack_40);
  if (iVar1 == 0) {
    Setup::getModId();
    std::string::string(asStack_1c,"XPack1");
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_28,asStack_1c);
    std::string::~string(asStack_1c);
    std::string::~string(asStack_28);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



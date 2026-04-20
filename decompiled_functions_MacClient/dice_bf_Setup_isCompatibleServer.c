/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::isCompatibleServer
 * Entry: 005e0d30
 * Naming: semantic
 */


/* dice::bf::Setup::isCompatibleServer(std::string, std::string) */

undefined8 __thiscall
dice::bf::Setup::isCompatibleServer(Setup *param_1,string *param_2,string *param_3)

{
  ulonglong uVar1;
  char cVar3;
  int iVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  getModId();
  cVar3 = std::operator==(asStack_30,param_2);
  if (cVar3 == '\0') {
    cVar3 = std::operator==(asStack_30,param_3);
    if (cVar3 == '\0') {
      if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)(byte)*param_2 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(param_2 + 4);
      }
      if ((uVar1 != 0) && (iVar2 = std::string::compare(param_2,"(NONE)"), iVar2 != 0)) {
        if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
          uVar1 = (ulonglong)(byte)*param_3 & 0x7f;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(param_3 + 4);
        }
        if ((uVar1 != 0) && (iVar2 = std::string::compare(param_3,"(NONE)"), iVar2 != 0)) {
          std::string::string(asStack_24,param_2);
          cVar3 = isInstalledMod(_param_1,asStack_24);
          std::string::~string(asStack_24);
          if (cVar3 != '\0') {
            std::string::~string(asStack_30);
            return 1;
          }
          std::string::~string(asStack_30);
          return 0;
        }
        std::string::~string(asStack_30);
        return 1;
      }
      std::string::~string(asStack_30);
    }
    else {
      std::string::~string(asStack_30);
    }
  }
  else {
    std::string::~string(asStack_30);
  }
  return 1;
}



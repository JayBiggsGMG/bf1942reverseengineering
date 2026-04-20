/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getMapId
 * Entry: 00427504
 * Naming: semantic
 */


/* dice::bf::BfMenu::getMapId(std::string) */

void dice::bf::BfMenu::getMapId(string *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack00000020;
  int local_f0;
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  local_f0 = *(int *)(menu::levelManager + 0x10);
  uStack00000020 = param_3;
  while( true ) {
    if (local_f0 == menu::levelManager + 0xc) {
      local_f0 = *(int *)(menu::levelManager + 0x10);
      while( true ) {
        if (local_f0 == menu::levelManager + 0xc) {
          std::string::string(param_1,"");
          return;
        }
        menu::Level::getDirectory();
        menu::Level::getFilename();
        std::operator+(asStack_4c,asStack_64,asStack_58);
        std::operator+(asStack_70,(char *)asStack_4c);
        std::string::~string(asStack_4c);
        std::string::~string(asStack_58);
        std::string::~string(asStack_64);
        iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_70,uStack00000020);
        if (iVar1 == 0) break;
        std::string::~string(asStack_70);
        local_f0 = *(int *)(local_f0 + 4);
      }
      menu::Level::getMapId();
      std::string::~string(asStack_70);
      return;
    }
    menu::Level::getFilename();
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_7c,uStack00000020);
    if (iVar1 == 0) break;
    std::string::~string(asStack_7c);
    local_f0 = *(int *)(local_f0 + 4);
  }
  menu::Level::getMapId();
  std::string::~string(asStack_7c);
  return;
}



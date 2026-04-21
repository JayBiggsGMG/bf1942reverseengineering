/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::checkXpackModId
 * Entry: 005ea130
 * Naming: semantic
 */


/* dice::bf::XpackUtils::checkXpackModId(dice::bf::CustomGame const&) */

undefined8 dice::bf::XpackUtils::checkXpackModId(CustomGame *param_1)

{
  int iVar1;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  __vec_deleter<std::string,std::allocator<std::string>> a_Stack_20 [32];
  
  std::string::string(asStack_80,"BF1942");
  iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_1,asStack_80);
  std::string::~string(asStack_80);
  if (iVar1 == 0) {
    Setup::getActiveGame();
    std::string::string(asStack_74,"XPack1");
    iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_68,asStack_74);
    std::string::~string(asStack_74);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter(a_Stack_20);
    std::string::~string(asStack_2c);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
    std::string::~string(asStack_68);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



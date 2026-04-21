/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::loadPlayerStats
 * Entry: 0053e6c8
 * Naming: semantic
 */


/* dice::bf::BfMenu::loadPlayerStats(std::string, int, std::string) */

undefined8 __thiscall
dice::bf::BfMenu::loadPlayerStats(BfMenu *this,byte *param_2,undefined8 param_3,byte *param_4)

{
  undefined8 uVar1;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 100));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x70));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x7c));
  if (((ulonglong)*param_4 << 0x20) >> 0x27 == 0) {
    param_4 = param_4 + 1;
  }
  else {
    param_4 = *(byte **)(param_4 + 8);
  }
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 8);
  }
  ref2::formatString((char *)asStack_a0,"save/%s/%d/%s.con",param_2,param_3,param_4);
  Setup::getValidLoadSettingsDir(asStack_94,setup,asStack_a0);
  std::string::string(asStack_88,"");
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  std::string::string(asStack_4c,"");
  std::string::string(asStack_40,"");
  std::string::string(asStack_34,"");
  uVar1 = (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,asStack_94,asStack_88,asStack_7c,asStack_70,asStack_64,
                     asStack_58,asStack_4c);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  std::string::~string(asStack_a0);
  return uVar1;
}



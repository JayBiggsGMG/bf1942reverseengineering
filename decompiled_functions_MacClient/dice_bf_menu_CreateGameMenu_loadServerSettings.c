/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::loadServerSettings
 * Entry: 004b229c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::loadServerSettings() */

void __thiscall dice::bf::menu::CreateGameMenu::loadServerSettings(CreateGameMenu *this)

{
  longlong lVar1;
  string asStack_1a4 [12];
  string asStack_198 [12];
  CreateGameMenu local_18c;
  int local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_16c;
  undefined4 local_164;
  undefined4 local_15c;
  CreateGameMenu local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  string asStack_144 [12];
  string asStack_138 [56];
  string asStack_100 [120];
  undefined4 local_88;
  string asStack_84 [28];
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_68 [28];
  undefined4 local_4c;
  
  Setup::loadServerSettings();
  std::string::assign((string *)(this + 0x18),asStack_198);
  *(undefined4 *)(this + 0x38) = local_184;
  *(undefined4 *)(this + 0x28) = local_17c;
  this[0x40] = local_18c;
  *(undefined4 *)(this + 0x3c) = local_180;
  if (local_188 == 2) {
    *(undefined4 *)(this + 0x8c) = 2;
  }
  else if (local_188 == 1) {
    *(undefined4 *)(this + 0x8c) = 1;
  }
  else if (local_188 == 3) {
    *(undefined4 *)(this + 0x8c) = 3;
  }
  else if (local_188 == 4) {
    *(undefined4 *)(this + 0x8c) = 4;
  }
  else {
    *(int *)(this + 0x8c) = local_188;
  }
  this[0x91] = local_158;
  *(undefined4 *)(this + 0x30) = local_178;
  *(undefined4 *)(this + 0x34) = local_174;
  std::string::assign((string *)(this + 0x44),asStack_144);
  *(undefined4 *)(this + 0x54) = local_164;
  *(undefined4 *)(this + 0x58) = local_15c;
  *(undefined4 *)(this + 0x5c) = local_4c;
  *(undefined4 *)(this + 0x28) = local_17c;
  *(undefined4 *)(this + 0x60) = local_16c;
  *(undefined4 *)(this + 100) = local_154;
  *(undefined4 *)(this + 0x68) = local_150;
  *(undefined4 *)(this + 0x6c) = local_14c;
  *(undefined4 *)(this + 0x70) = local_148;
  *(undefined4 *)(*(int *)(hudManager + 0x34) + 0x178) = local_88;
  for (lVar1 = 0; (int)lVar1 < *(int *)(*(int *)(hudManager + 0x34) + 0x178); lVar1 = lVar1 + 1) {
    std::string::string(asStack_1a4,asStack_100 + (int)lVar1 * 0xc);
    BriefingMenu::setWelcomeMessage(*(BriefingMenu **)(hudManager + 0x34),lVar1,asStack_1a4);
    std::string::~string(asStack_1a4);
  }
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter(a_Stack_68);
  std::string::~string(asStack_84);
  ___cxa_vec_cleanup(asStack_100,10,0xc,std::string::~string);
  std::string::~string(asStack_138);
  std::string::~string(asStack_144);
  std::string::~string(asStack_198);
  return;
}



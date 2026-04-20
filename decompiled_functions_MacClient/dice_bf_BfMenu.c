/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::BfMenu
 * Entry: 0053b0ec
 * Naming: semantic
 */


/* dice::bf::BfMenu::BfMenu() */

void __thiscall dice::bf::BfMenu::BfMenu(BfMenu *this)

{
  Ref2System *this_00;
  char cVar2;
  HudManager *this_01;
  MenuManager *this_02;
  char *pcVar1;
  BfMultiplayerLobby *this_03;
  ulong uVar3;
  ulonglong uVar4;
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  Game local_274;
  undefined1 auStack_273 [7];
  undefined1 *local_26c;
  char acStack_268 [128];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.644531;
  *(float *)(this + 0x28) = 0.101563;
  *(float *)(this + 0x2c) = 0.101563;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.29296875;
  *(float *)(this + 0x38) = 0.59375;
  *(float *)(this + 0x3c) = 0.33203125;
  *(float *)(this + 0x40) = 0.402344;
  *(float *)(this + 0x44) = 0.0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(BfMenu **)(this + 0x6c) = this + 0x68;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(BfMenu **)(this + 0x78) = this + 0x74;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(BfMenu **)(this + 0x84) = this + 0x80;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(BfMenu **)(this + 0xc0) = this + 0xbc;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(BfMenu **)(this + 0xcc) = this + 200;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(BfMenu **)(this + 0xd8) = this + 0xd4;
  this[0xdc] = (BfMenu)0x0;
  *(float *)(this + 0xe0) = 0.0;
  *(undefined4 *)(this + 0xe4) = 1;
  this[0xe8] = (BfMenu)0x0;
  this[0xe9] = (BfMenu)0x0;
  this[0xea] = (BfMenu)0x0;
  *(undefined4 *)(this + 0xec) = 0xffffffff;
  *(undefined4 *)(this + 0xf0) = 0xffffffff;
  this[0xf4] = (BfMenu)0x0;
  this[0xf5] = (BfMenu)0x0;
  *(undefined4 *)(this + 0xf8) = 0xffffffff;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  *(undefined4 *)(this + 0x120) = 0xffffffff;
  *(undefined4 *)(this + 0x124) = 0xffffffff;
  *(undefined4 *)(this + 0x128) = 0xffffffff;
  *(undefined4 *)(this + 300) = 0xffffffff;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x13c] = (BfMenu)0x0;
  this[0x13d] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x15c) = 0xffffffff;
  this[0x164] = (BfMenu)0x0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x174) = 0.0;
  *(undefined4 *)(this + 0x178) = 0;
  this[0x17c] = (BfMenu)0x1;
  *(float *)(this + 0x184) = 0.0;
  *(undefined4 *)(this + 0x188) = 0xffffffff;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  this[0x1f0] = (BfMenu)0x0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  *(float *)(this + 0x2a8) = 0.0;
  this[0x2ac] = (BfMenu)0x0;
  this[0x2b4] = (BfMenu)0x0;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x2d4) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = 0;
  *(undefined4 *)(this + 0x304) = 0;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 0x324) = 0;
  *(undefined4 *)(this + 0x334) = 0;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = 0;
  this[0x344] = (BfMenu)0x0;
  this[0x34c] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x398) = 0;
  *(undefined4 *)(this + 0x39c) = 0;
  *(undefined4 *)(this + 0x3a0) = 0;
  this[0x3a8] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x3b0) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  this[0x3c0] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3cc) = 0;
  *(undefined4 *)(this + 0x3d0) = 0;
  *(undefined4 *)(this + 0x3e0) = 0;
  *(undefined4 *)(this + 0x3e4) = 0;
  *(undefined4 *)(this + 1000) = 0;
  *(undefined4 *)(this + 0x3f8) = 0;
  *(undefined4 *)(this + 0x3fc) = 0;
  *(undefined4 *)(this + 0x400) = 0;
  *(undefined4 *)(this + 0x408) = 0;
  *(undefined4 *)(this + 0x40c) = 0;
  *(undefined4 *)(this + 0x410) = 0;
  *(undefined4 *)(this + 0x418) = 0;
  *(undefined4 *)(this + 0x41c) = 0;
  *(undefined4 *)(this + 0x420) = 0;
  *(undefined4 *)(this + 0x428) = 0;
  *(undefined4 *)(this + 0x42c) = 0;
  *(undefined4 *)(this + 0x430) = 0;
  *(undefined4 *)(this + 0x438) = 0;
  *(undefined4 *)(this + 0x43c) = 0;
  *(undefined4 *)(this + 0x440) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  *(undefined4 *)(this + 0x44c) = 0;
  *(undefined4 *)(this + 0x450) = 0;
  *(undefined4 *)(this + 0x458) = 0;
  *(undefined4 *)(this + 0x45c) = 0;
  *(undefined4 *)(this + 0x460) = 0;
  this[0x468] = (BfMenu)0x1;
  *(undefined4 *)(this + 0x470) = 0;
  *(undefined4 *)(this + 0x478) = 0;
  *(undefined4 *)(this + 0x47c) = 0;
  *(undefined4 *)(this + 0x480) = 0;
  *(undefined4 *)(this + 0x488) = 0;
  *(undefined4 *)(this + 0x490) = 0;
  *(undefined4 *)(this + 0x494) = 0;
  *(undefined4 *)(this + 0x498) = 0;
  *(undefined4 *)(this + 0x4a0) = 0;
  *(undefined4 *)(this + 0x4a8) = 0;
  *(undefined4 *)(this + 0x4ac) = 0;
  *(undefined4 *)(this + 0x4b0) = 0;
  this[0x4b8] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x4bc) = 0;
  *(undefined4 *)(this + 0x4c0) = 0;
  *(undefined4 *)(this + 0x4c4) = 0;
  *(undefined4 *)(this + 0x4c8) = 0xffffffff;
  *(undefined4 *)(this + 0x4d0) = 0;
  *(undefined4 *)(this + 0x4d4) = 0;
  *(undefined4 *)(this + 0x4d8) = 0;
  *(undefined4 *)(this + 0x4dc) = 0;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  *(undefined4 *)(this + 0x4e8) = 0;
  this[0x4ec] = (BfMenu)0x1;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  *(undefined4 *)(this + 0x4f8) = 0;
  *(undefined4 *)(this + 0x4fc) = 0;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = 0;
  *(undefined4 *)(this + 0x508) = 0;
  *(undefined4 *)(this + 0x50c) = 0;
  *(undefined4 *)(this + 0x510) = 0;
  *(undefined4 *)(this + 0x514) = 0;
  *(undefined4 *)(this + 0x518) = 0;
  *(undefined4 *)(this + 0x51c) = 0;
  *(undefined4 *)(this + 0x520) = 0;
  *(undefined4 *)(this + 0x524) = 0;
  *(undefined4 *)(this + 0x528) = 0;
  *(undefined4 *)(this + 0x52c) = 0;
  *(undefined4 *)(this + 0x530) = 0;
  *(undefined4 *)(this + 0x534) = 0;
  *(undefined4 *)(this + 0x538) = 0;
  *(undefined4 *)(this + 0x53c) = 0;
  *(undefined4 *)(this + 0x540) = 0;
  *(undefined4 *)(this + 0x544) = 0;
  *(undefined4 *)(this + 0x548) = 0;
  *(undefined4 *)(this + 0x54c) = 0;
  uVar3 = 4;
  *(undefined4 *)(this + 0x550) = 0;
  *(undefined4 *)(this + 0x554) = 0;
  this[0x558] = (BfMenu)0x0;
  this[0x559] = (BfMenu)0x0;
  this[0x55a] = (BfMenu)0x0;
  this[0x55b] = (BfMenu)0x1;
  this[0x55c] = (BfMenu)0x1;
  *(float *)(this + 0x560) = 1.0;
  *(float *)(this + 0x564) = 1.0;
  *(undefined4 *)(this + 0x568) = 4;
  *(undefined4 *)(this + 0x56c) = 2;
  *(undefined4 *)(this + 0x570) = 3;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x5c0));
  this[0x5cc] = (BfMenu)0x0;
  this[0x5cd] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x5dc) = 0;
  bfMenu = this;
  this_00 = meme::Memory::operator_new((Memory *)0x4a4,uVar3);
  if (this_00 != (Ref2System *)0x0) {
    ref2::menu::Ref2System::Ref2System(this_00,800.0,600.0);
  }
  *(Ref2System **)(this + 0x114) = this_00;
  if (this_00 == (Ref2System *)0x0) {
    std::string::string(asStack_2d4,"");
    std::string::string(asStack_2c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_2d4,0,asStack_2c8);
    std::operator<<(aoStack_1c8,"BfMenu init fails");
    ref2::Debug::~Debug(aDStack_1e8);
    std::string::~string(asStack_2c8);
    std::string::~string(asStack_2d4);
  }
  cVar2 = (**(code **)(**(int **)(this + 0x114) + 0x44))();
  if (cVar2 == '\0') {
    std::string::string(asStack_2bc,"");
    std::string::string(asStack_2c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_2bc,0,asStack_2c8);
    std::operator<<(aoStack_130,"BfMenu init fails");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_2c8);
    std::string::~string(asStack_2bc);
  }
  cVar2 = registerMenuData();
  if (cVar2 == '\0') {
    std::string::string(asStack_2b0,"");
    std::string::string(asStack_2c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_2b0,0,asStack_2c8);
    std::operator<<(aoStack_98,"BfMenu init fails");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_2c8);
    std::string::~string(asStack_2b0);
  }
  this_01 = operator_new(0x58);
  if (this_01 != (HudManager *)0x0) {
    menu::HudManager::HudManager(this_01);
  }
  menu::hudManager = this_01;
  (**(code **)(*(int *)this_01 + 8))(this_01,*(undefined4 *)(this + 0x114));
  (**(code **)(*(int *)menu::hudManager + 0xc))();
  (**(code **)(*(int *)menu::hudManager + 0x10))();
  this_02 = operator_new(0x3c);
  if (this_02 != (MenuManager *)0x0) {
    menu::MenuManager::MenuManager(this_02);
  }
  menu::menuManager = this_02;
  (**(code **)(*(int *)this_02 + 8))(this_02,*(undefined4 *)(this + 0x114));
  (**(code **)(*(int *)menu::menuManager + 0xc))();
  (**(code **)(*(int *)menu::menuManager + 0x10))();
  (**(code **)(*(int *)menu::menuManager + 0x14))();
  *(undefined4 *)(*(int *)(this + 0x150) + 8) = *(undefined4 *)(this + 0x158);
  std::string::string(asStack_2a4,"Mods/BF1942/LexiconAll.dat");
  Setup::getLanguageStr();
  __ZN4dice4meme12BfLocaleData4loadERNS0_6SystemERKSsS6_
            (*(undefined4 *)(this + 0x150),*(undefined4 *)(this + 0x114),asStack_2a4,asStack_298);
  std::string::~string(asStack_298);
  std::string::~string(asStack_2a4);
  pcVar1 = (char *)Setup::getCurrentModPath(setup);
  std::operator+(asStack_28c,pcVar1);
  Setup::getLanguageStr();
  __ZN4dice4meme12BfLocaleData4loadERNS0_6SystemERKSsS6_
            (*(undefined4 *)(this + 0x150),*(undefined4 *)(this + 0x114),asStack_28c,asStack_280);
  std::string::~string(asStack_280);
  std::string::~string(asStack_28c);
  this_03 = operator_new(0x7c);
  if (this_03 != (BfMultiplayerLobby *)0x0) {
    BfMultiplayerLobby::BfMultiplayerLobby(this_03,this);
  }
  *(BfMultiplayerLobby **)(this + 0x4d4) = this_03;
  if (ASL::mAppVersWithBuildStr == 0) {
    Game::getFullVersion(&local_274);
    if (((ulonglong)(byte)local_274 << 0x20) >> 0x27 == 0) {
      local_26c = auStack_273;
    }
    _sprintf(acStack_268,"%s",local_26c);
    std::string::~string((string *)&local_274);
  }
  else {
    _CFStringGetCString(ASL::mAppVersWithBuildStr,acStack_268,0x80,0);
  }
  std::string::string(asStack_2e0,acStack_268);
  std::string::assign((string *)(this + 400),asStack_2e0);
  if (((ulonglong)(byte)this[400] << 0x20) >> 0x27 == 0) {
    uVar4 = (longlong)(int)this + 0x191;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(this + 0x198);
  }
  (**(code **)(**(int **)(this + 0x19c) + 0x44))
            (*(int **)(this + 0x19c),*(undefined4 *)(this + 0x114),uVar4);
  std::string::assign((string *)(this + 0x1a0),acStack_268);
  *(undefined4 *)(*(int *)(this + 0x38c) + 0x3c) = 6;
  *(undefined1 *)(*(int *)(this + 0x38c) + 0x40) = 0;
  *(undefined1 *)(*(int *)(this + 0x38c) + 0x1e) = 1;
  resetMessageData(this);
  std::string::~string(asStack_2e0);
  return;
}



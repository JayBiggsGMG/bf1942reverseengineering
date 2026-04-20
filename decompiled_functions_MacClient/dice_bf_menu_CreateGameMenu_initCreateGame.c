/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::initCreateGame
 * Entry: 004b2c18
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::initCreateGame() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::initCreateGame(CreateGameMenu *this)

{
  int iVar1;
  ulong uVar2;
  longlong lVar3;
  undefined1 *local_110;
  undefined1 auStack_e4 [4];
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  string *local_b8;
  wstring *local_b4;
  string *local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  undefined1 **local_a4;
  __list_imp<std::string,std::allocator<std::string>> a_Stack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 *local_98;
  string asStack_94 [12];
  string asStack_88 [12];
  wstring awStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  if (this[0x90] == (CreateGameMenu)0x0) {
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x7c));
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x80));
    meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x88));
    iVar1 = levelManager;
    lVar3 = 0;
    local_c8 = levelManager + 0x14;
    local_c4 = local_c8;
    local_c0 = local_c8;
    std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
              ((allocator *)a_Stack_a0);
    local_d4 = iVar1 + 0x18;
    local_d8 = *(undefined4 *)(iVar1 + 0x1c);
    local_bc = local_d4;
    std::__list_imp<std::string,std::allocator<std::string>>::
    init<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
              (a_Stack_a0,local_d8,local_d4);
    local_110 = local_98;
    while( true ) {
      local_ac = auStack_9c;
      if (local_110 == auStack_9c) break;
      local_b8 = (string *)(local_110 + 8);
      std::string::string(asStack_94,local_b8);
      iVar1 = std::string::compare(asStack_94,"Conquest");
      if (iVar1 == 0) {
        (**(code **)(**(int **)(this + 0x88) + 0x74))(*(int **)(this + 0x88),lVar3);
      }
      ref2::Locale::getWideLocale(asStack_88);
      while( true ) {
        iVar1 = std::wstring::find((wstring *)asStack_88,L"",0);
        if (iVar1 == -1) break;
        uVar2 = std::wstring::find_first_of((wstring *)asStack_88,L"",0);
        std::wstring::replace((wstring *)asStack_88,uVar2,1,L"");
      }
      std::wstring::wstring(awStack_7c,(wstring *)asStack_88);
      local_b4 = awStack_7c;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x88),0);
      std::wstring::~wstring(awStack_7c);
      std::string::string(asStack_70,asStack_94);
      local_b0 = asStack_70;
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x88),2);
      std::string::~string(asStack_70);
      std::wstring::~wstring((wstring *)asStack_88);
      std::string::~string(asStack_94);
      lVar3 = lVar3 + 1;
      local_110 = *(undefined1 **)(local_110 + 4);
    }
    selectGameType(this);
    loadServerSettings(this);
    local_dc = auStack_9c;
    local_a4 = &local_dc;
    this[0x40] = (CreateGameMenu)0x0;
    this[0x90] = (CreateGameMenu)0x1;
    local_d0 = local_98;
    local_e0 = local_98;
    local_cc = local_dc;
    local_a8 = local_dc;
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_e4,a_Stack_a0,&local_e0,local_a4);
  }
  meme::BfListBoxData::getActiveCellData((int)asStack_64);
  std::string::assign((string *)&DAT_00a705c0,asStack_64);
  std::string::~string(asStack_64);
  meme::BfListBoxData::getActiveCellData((int)asStack_58);
  std::string::assign((string *)&DAT_00a705a8,asStack_58);
  std::string::~string(asStack_58);
  return 1;
}



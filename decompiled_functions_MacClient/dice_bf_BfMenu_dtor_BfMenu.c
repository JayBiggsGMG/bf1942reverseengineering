/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::~BfMenu
 * Entry: 0053b934
 * Naming: semantic
 */


/* dice::bf::BfMenu::~BfMenu() */

void __thiscall dice::bf::BfMenu::~BfMenu(BfMenu *this)

{
  BfMultiplayerLobby *this_00;
  int *piVar1;
  LevelManager *pLVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BfMenu *local_18 [6];
  
  menu::CreateGameMenu::stopHost();
  if (menu::hudManager != (int *)0x0) {
    (**(code **)(*menu::hudManager + 4))();
  }
  if (menu::menuManager != (int *)0x0) {
    (**(code **)(*menu::menuManager + 4))();
  }
  pLVar2 = menu::levelManager;
  if (menu::levelManager != (LevelManager *)0x0) {
    menu::LevelManager::~LevelManager(menu::levelManager);
    operator_delete(pLVar2);
  }
  (**(code **)(**(int **)(this + 0x114) + 0x48))();
  if (*(int **)(this + 0x114) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x114) + 4))();
  }
  this_00 = *(BfMultiplayerLobby **)(this + 0x4d4);
  if (this_00 != (BfMultiplayerLobby *)0x0) {
    BfMultiplayerLobby::~BfMultiplayerLobby(this_00);
    operator_delete(this_00);
  }
  piVar1 = *(int **)(this + 0x4f4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x4f4) = 0;
  }
  piVar1 = *(int **)(this + 0x4f0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x4f0) = 0;
  }
  piVar1 = *(int **)(this + 0x4f8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x4f8) = 0;
  }
  piVar1 = *(int **)(this + 0x4fc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x4fc) = 0;
  }
  piVar1 = *(int **)(this + 0x500);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x500) = 0;
  }
  piVar1 = *(int **)(this + 0x504);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x504) = 0;
  }
  piVar1 = *(int **)(this + 0x508);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0);
    *(undefined4 *)(this + 0x508) = 0;
  }
  if (*(int **)(this + 0x4d8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4d8) + 0x18))();
    if (*(int **)(this + 0x4d8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4d8) + 4))();
    }
    *(undefined4 *)(this + 0x4d8) = 0;
  }
  if (*(int **)(this + 0x4dc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4dc) + 0x18))();
    if (*(int **)(this + 0x4dc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4dc) + 4))();
    }
    *(undefined4 *)(this + 0x4dc) = 0;
  }
  if (*(int **)(this + 0x4e0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4e0) + 0x18))();
    if (*(int **)(this + 0x4e0) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4e0) + 4))();
    }
    *(undefined4 *)(this + 0x4e0) = 0;
  }
  if (*(int **)(this + 0x4e4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4e4) + 0x18))();
    if (*(int **)(this + 0x4e4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4e4) + 4))();
    }
    *(undefined4 *)(this + 0x4e4) = 0;
  }
  if (*(int **)(this + 0x4e8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4e8) + 0x18))();
    if (*(int **)(this + 0x4e8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4e8) + 4))();
    }
    *(undefined4 *)(this + 0x4e8) = 0;
  }
  local_18[0] = this + 0x5c4;
  local_1c = *(undefined4 *)(this + 0x5c8);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_20,(longlong)(int)this + 0x5c0,&local_1c,local_18);
  std::string::~string((string *)(this + 0x548));
  std::string::~string((string *)(this + 0x53c));
  std::string::~string((string *)(this + 0x530));
  std::string::~string((string *)(this + 0x524));
  std::string::~string((string *)(this + 0x518));
  std::string::~string((string *)(this + 0x50c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x4bc));
  std::wstring::~wstring((wstring *)(this + 0x4a8));
  std::wstring::~wstring((wstring *)(this + 0x490));
  std::wstring::~wstring((wstring *)(this + 0x478));
  std::string::~string((string *)(this + 0x458));
  std::string::~string((string *)(this + 0x448));
  std::string::~string((string *)(this + 0x438));
  std::string::~string((string *)(this + 0x428));
  std::string::~string((string *)(this + 0x418));
  std::string::~string((string *)(this + 0x408));
  std::wstring::~wstring((wstring *)(this + 0x3f8));
  std::string::~string((string *)(this + 0x3e0));
  std::wstring::~wstring((wstring *)(this + 0x3c8));
  std::wstring::~wstring((wstring *)(this + 0x3b0));
  std::wstring::~wstring((wstring *)(this + 0x398));
  std::string::~string((string *)(this + 0x334));
  std::wstring::~wstring((wstring *)(this + 0x314));
  std::wstring::~wstring((wstring *)(this + 0x304));
  std::string::~string((string *)(this + 0x2ec));
  std::string::~string((string *)(this + 0x2dc));
  std::string::~string((string *)(this + 0x2cc));
  std::string::~string((string *)(this + 700));
  std::string::~string((string *)(this + 0x288));
  std::wstring::~wstring((wstring *)(this + 600));
  std::string::~string((string *)(this + 0x248));
  std::wstring::~wstring((wstring *)(this + 0x230));
  std::wstring::~wstring((wstring *)(this + 0x218));
  std::string::~string((string *)(this + 0x1d4));
  std::string::~string((string *)(this + 0x1a0));
  std::string::~string((string *)(this + 400));
  std::string::~string((string *)(this + 0x130));
  std::string::~string((string *)(this + 0x108));
  std::string::~string((string *)(this + 0xfc));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0xd0));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0xc4));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0xb8));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x7c));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 0x70));
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 100));
  std::string::~string((string *)this);
  return;
}



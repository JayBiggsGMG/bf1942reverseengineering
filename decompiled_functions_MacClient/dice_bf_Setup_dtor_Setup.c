/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::~Setup
 * Entry: 005cefbc
 * Naming: semantic
 */


/* dice::bf::Setup::~Setup() */

void __thiscall dice::bf::Setup::~Setup(Setup *this)

{
  void *pvVar1;
  longlong lVar2;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  Setup *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  Setup *local_20 [8];
  
  lVar2 = (longlong)(int)this;
  pvVar1 = *(void **)(this + 0x21c);
  if (pvVar1 != (void *)0x0) {
    if (*(int **)((int)pvVar1 + 0x114) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0x114) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0x100) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xfc) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xfc) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xf8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xf8) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xf4) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xf4) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xec) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xec) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xc4) + 4))();
    }
    if (*(int **)((int)pvVar1 + 0xc0) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 0xc0) + 4))();
    }
    local_38 = (int)pvVar1 + 0x30;
    local_3c = *(undefined4 *)((int)pvVar1 + 0x34);
    std::
    __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
    ::erase(auStack_40,(int)pvVar1 + 0x2c,&local_3c,&local_38);
    if (*(int **)((int)pvVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 8) + 4))();
    }
    if (*(int **)((int)pvVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar1 + 4) + 4))();
    }
    operator_delete(pvVar1);
  }
  std::string::~string((string *)(this + 0x66c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x658));
  std::string::~string((string *)(this + 0x64c));
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x640));
  std::string::~string((string *)(this + 0x634));
  std::string::~string((string *)(this + 0x60c));
  std::string::~string((string *)(this + 0x600));
  std::string::~string((string *)(this + 0x5f4));
  std::string::~string((string *)(this + 0x5e8));
  std::string::~string((string *)(this + 0x5dc));
  std::string::~string((string *)(this + 0x5d0));
  std::string::~string((string *)(this + 0x5c4));
  std::string::~string((string *)(this + 0x5b8));
  std::string::~string((string *)(this + 0x5ac));
  std::string::~string((string *)(this + 0x5a0));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x594));
  std::string::~string((string *)(this + 0x580));
  std::string::~string((string *)(this + 0x56c));
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x55c));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x54c));
  std::string::~string((string *)(this + 0x540));
  std::string::~string((string *)(this + 0x534));
  std::string::~string((string *)(this + 0x528));
  std::string::~string((string *)(this + 0x51c));
  std::string::~string((string *)(this + 0x510));
  std::string::~string((string *)(this + 0x504));
  local_2c = this + 0x4fc;
  local_30 = *(undefined4 *)(this + 0x500);
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
            (auStack_34,lVar2 + 0x4f8,&local_30,&local_2c);
  std::string::~string((string *)(this + 0x4ec));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x4dc));
  std::string::~string((string *)(this + 0x4d0));
  std::string::~string((string *)(this + 0x4bc));
  std::string::~string((string *)(this + 0x4b0));
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  (this + 0x48c));
  std::string::~string((string *)(this + 0x470));
  ___cxa_vec_cleanup(lVar2 + 0x3f4,10,0xc,std::string::~string);
  std::string::~string((string *)(this + 0x3bc));
  std::string::~string((string *)(this + 0x3b0));
  std::string::~string((string *)(this + 0x35c));
  std::string::~string((string *)(this + 0x350));
  std::string::~string((string *)(this + 800));
  std::string::~string((string *)(this + 0x310));
  std::string::~string((string *)(this + 0x2f4));
  std::string::~string((string *)(this + 0x2e8));
  std::string::~string((string *)(this + 0x2dc));
  std::string::~string((string *)(this + 0x2d0));
  std::string::~string((string *)(this + 0x2c4));
  std::string::~string((string *)(this + 0x2b4));
  std::string::~string((string *)(this + 0x2a4));
  ref2::io::ConsoleInfoServer::~ConsoleInfoServer((ConsoleInfoServer *)(this + 0x278));
  ref2::io::ConsoleMessageServer::~ConsoleMessageServer((ConsoleMessageServer *)(this + 0x260));
  ref2::io::ConsoleRunServer::~ConsoleRunServer((ConsoleRunServer *)(this + 0x248));
  std::string::~string((string *)(this + 0x234));
  std::string::~string((string *)(this + 0x228));
  std::
  __tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x20c));
  std::string::~string((string *)(this + 0x200));
  std::string::~string((string *)(this + 500));
  std::string::~string((string *)(this + 0x1e4));
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  (this + 0x1d8));
  local_20[0] = this + 0x1d0;
  local_24 = *(undefined4 *)(this + 0x1d4);
  std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::erase
            (auStack_28,lVar2 + 0x1cc,&local_24,local_20);
  std::string::~string((string *)(this + 0x1c0));
  ref2::io::File::~File((File *)(this + 0x1bc));
  ref2::io::File::~File((File *)(this + 0x1b8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1ac));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x114));
  std::string::~string((string *)(this + 0xcc));
  std::string::~string((string *)(this + 0xb8));
  std::string::~string((string *)(this + 0xac));
  std::string::~string((string *)(this + 0xa0));
  if (*(int **)(this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x90) + 4))();
  }
  std::string::~string((string *)(this + 0x84));
  std::string::~string((string *)(this + 0x70));
  std::string::~string((string *)(this + 0x60));
  return;
}



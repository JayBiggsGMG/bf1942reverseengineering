// Original: ~Setup
// Cleaned: Setup
// Address: 0x080C0F00


/* dice::bf::Setup::~Setup() */

void __thiscall dice::bf::Setup::~Setup(Setup *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  string *psVar5;
  
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x434),*(int *)(this + 0x43c) - (int)*(float **)(this + 0x434) >> 2)
  ;
  iVar3 = *(int *)(this + 0x430);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0x428) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x424) + 4));
    *(int *)(*(int *)(this + 0x424) + 8) = *(int *)(this + 0x424);
    *(undefined4 *)(*(int *)(this + 0x424) + 4) = 0;
    *(int *)(*(int *)(this + 0x424) + 0xc) = *(int *)(this + 0x424);
    *(undefined4 *)(this + 0x428) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x424),1);
  iVar3 = *(int *)(this + 0x420);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x400);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3fc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3f8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3f4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3f0);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3ec);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 1000);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3e4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3e0);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3dc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x3d0),*(int *)(this + 0x3d8) - (int)*(int **)(this + 0x3d0) >> 2);
  iVar3 = *(int *)(this + 0x3c4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x3b8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0x3ac) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x3a8));
    *(int *)(*(int *)(this + 0x3a8) + 8) = *(int *)(this + 0x3a8);
    *(undefined4 *)(*(int *)(this + 0x3a8) + 4) = 0;
    *(int *)(*(int *)(this + 0x3a8) + 0xc) = *(int *)(this + 0x3a8);
    *(undefined4 *)(this + 0x3ac) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x3a8),1);
  psVar5 = *(string **)(this + 0x39c);
  for (psVar4 = *(string **)(this + 0x398); psVar4 != psVar5; psVar4 = psVar4 + 4) {
    std::string::~string(psVar4);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x398),
             *(int *)(this + 0x3a0) - (int)*(string **)(this + 0x398) >> 2);
  std::string::~string((string *)(this + 0x394));
  std::string::~string((string *)(this + 0x390));
  std::string::~string((string *)(this + 0x38c));
  std::string::~string((string *)(this + 0x388));
  std::string::~string((string *)(this + 900));
  std::string::~string((string *)(this + 0x380));
  std::_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::clear
            ((_List_base<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>> *)(this + 0x37c)
            );
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x37c),0x30);
  iVar3 = *(int *)(this + 0x378);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  psVar4 = *(string **)(this + 0x36c);
  for (psVar5 = *(string **)(this + 0x368); psVar5 != psVar4; psVar5 = psVar5 + 4) {
    std::string::~string(psVar5);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x368),
             *(int *)(this + 0x370) - (int)*(string **)(this + 0x368) >> 2);
  iVar3 = *(int *)(this + 0x364);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::string::~string((string *)(this + 0x358));
  std::string::~string((string *)(this + 0x354));
  std::
  _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
  ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
           *)(this + 0x330));
  std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
  deallocate(*(_Rb_tree_node **)(this + 0x330),1);
  std::string::~string((string *)(this + 0x31c));
  if ((string *)(this + 0x270) != (string *)0xffffff80) {
    psVar5 = (string *)(this + 0x318);
    while ((string *)(this + 0x2f0) != psVar5) {
      psVar5 = psVar5 + -4;
      std::string::~string(psVar5);
    }
  }
  std::string::~string((string *)(this + 0x2c0));
  std::string::~string((string *)(this + 700));
  std::string::~string((string *)(this + 0x270));
  iVar3 = *(int *)(this + 0x26c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x244);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::string::~string((string *)(this + 0x23c));
  iVar3 = *(int *)(this + 0x228);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x224);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x220);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x21c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x218);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x210);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::string::~string((string *)(this + 0x208));
  ref2::io::ConsoleInfoServer::~ConsoleInfoServer((ConsoleInfoServer *)(this + 0x1ec));
  ref2::io::ConsoleMessageServer::~ConsoleMessageServer((ConsoleMessageServer *)(this + 0x1dc));
  ref2::io::ConsoleRunServer::~ConsoleRunServer((ConsoleRunServer *)(this + 0x1cc));
  iVar3 = *(int *)(this + 0x1c0);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x1bc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0x1a4) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x1a0) + 4));
    *(int *)(*(int *)(this + 0x1a0) + 8) = *(int *)(this + 0x1a0);
    *(undefined4 *)(*(int *)(this + 0x1a0) + 4) = 0;
    *(int *)(*(int *)(this + 0x1a0) + 0xc) = *(int *)(this + 0x1a0);
    *(undefined4 *)(this + 0x1a4) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1a0),1);
  iVar3 = *(int *)(this + 0x19c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x198);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::string::~string((string *)(this + 400));
  if (*(int *)(this + 0x188) != 0) {
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x184));
    *(int *)(*(int *)(this + 0x184) + 8) = *(int *)(this + 0x184);
    *(undefined4 *)(*(int *)(this + 0x184) + 4) = 0;
    *(int *)(*(int *)(this + 0x184) + 0xc) = *(int *)(this + 0x184);
    *(undefined4 *)(this + 0x188) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
  deallocate(*(_Rb_tree_node **)(this + 0x184),1);
  std::_List_base<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::clear
            ((_List_base<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>> *)
             (this + 0x180));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x180),0x14);
  iVar3 = *(int *)(this + 0x17c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  ref2::io::File::~File((File *)(this + 0x178));
  ref2::io::File::~File((File *)(this + 0x174));
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x168),*(int *)(this + 0x170) - (int)*(int **)(this + 0x168) >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0xd0),*(int *)(this + 0xd8) - (int)*(float **)(this + 0xd0) >> 2);
  iVar3 = *(int *)(this + 0x90);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x84);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x80);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x7c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x74);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x68);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x60);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}


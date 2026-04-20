// Original: ~Game
// Cleaned: Game
// Address: 0x08061580


/* dice::bf::Game::~Game() */

void __thiscall dice::bf::Game::~Game(Game *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  string *psVar5;
  Game *pGVar6;
  Game *pGVar7;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086bb268;
  if (*(void **)(this + 0xf0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xf0));
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xf4));
  }
  if (*(void **)(this + 0xec) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xec));
  }
  iVar3 = *(int *)(this + 0xe4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0xd4),
             *(int *)(this + 0xdc) - (int)*(IObject ***)(this + 0xd4) >> 2);
  if (this != (Game *)0xffffff58) {
    pGVar7 = this + 0xc0;
    while (this + 0xa8 != pGVar7) {
      pGVar6 = pGVar7 + -0xc;
      psVar4 = *(string **)(pGVar7 + -8);
      for (psVar5 = *(string **)pGVar6; psVar5 != psVar4; psVar5 = psVar5 + 4) {
        std::string::~string(psVar5);
      }
      std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                (*(string **)pGVar6,*(int *)(pGVar7 + -4) - (int)*(string **)pGVar6 >> 2);
      pGVar7 = pGVar6;
    }
  }
  if (this != (Game *)0xffffff70) {
    pGVar7 = this + 0xa8;
    while (this + 0x90 != pGVar7) {
      pGVar6 = pGVar7 + -0xc;
      psVar4 = *(string **)(pGVar7 + -8);
      for (psVar5 = *(string **)pGVar6; psVar5 != psVar4; psVar5 = psVar5 + 4) {
        std::string::~string(psVar5);
      }
      std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                (*(string **)pGVar6,*(int *)(pGVar7 + -4) - (int)*(string **)pGVar6 >> 2);
      pGVar7 = pGVar6;
    }
  }
  iVar3 = *(int *)(this + 0x88);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::clear
            ((_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x5c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x5c),0xc);
  if (*(int *)(this + 0x50) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x4c));
    *(int *)(*(int *)(this + 0x4c) + 8) = *(int *)(this + 0x4c);
    *(undefined4 *)(*(int *)(this + 0x4c) + 4) = 0;
    *(int *)(*(int *)(this + 0x4c) + 0xc) = *(int *)(this + 0x4c);
    *(undefined4 *)(this + 0x50) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x4c),1);
  if (*(int *)(this + 0x44) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x40));
    *(int *)(*(int *)(this + 0x40) + 8) = *(int *)(this + 0x40);
    *(undefined4 *)(*(int *)(this + 0x40) + 4) = 0;
    *(int *)(*(int *)(this + 0x40) + 0xc) = *(int *)(this + 0x40);
    *(undefined4 *)(this + 0x44) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x40),1);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>,std::_Select1st<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  operator_delete(this);
  return;
}


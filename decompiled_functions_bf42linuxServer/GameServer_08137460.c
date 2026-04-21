// Original: ~GameServer
// Cleaned: GameServer
// Address: 0x08137460


/* dice::bf::GameServer::~GameServer() */

void __thiscall dice::bf::GameServer::~GameServer(GameServer *this)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  float *pfVar4;
  string *psVar5;
  int iVar6;
  GameServer *pGVar7;
  string *this_00;
  GameServer *pGVar8;
  
  *(undefined ***)this = &PTR_addRef_086c8be8;
  *(undefined ***)(this + 0xf8) = &PTR_addRef_086c9074;
  disconnect((int)this);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x4dc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x4dc),0xc);
  for (iVar6 = *(int *)(this + 0x4b8); iVar6 != *(int *)(this + 0x4bc); iVar6 = iVar6 + 8) {
  }
  std::__simple_alloc<dice::bf::GameServer::DisconnectType,std::__default_alloc_template<true,0>>::
  deallocate(*(DisconnectType **)(this + 0x4b8),
             *(int *)(this + 0x4c0) - (int)*(DisconnectType **)(this + 0x4b8) >> 3);
  std::__simple_alloc<dice::ref2::io::NetworkableDescriptor*,std::__default_alloc_template<true,0>>
  ::deallocate(*(NetworkableDescriptor ***)(this + 0x494),
               *(int *)(this + 0x49c) - (int)*(NetworkableDescriptor ***)(this + 0x494) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x490));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x490),0xc);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x48c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x48c),0x14);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x488));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x488),0x14);
  for (iVar6 = *(int *)(this + 0x47c); iVar6 != *(int *)(this + 0x480); iVar6 = iVar6 + 0x38) {
  }
  std::
  __simple_alloc<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::__default_alloc_template<true,0>>
  ::deallocate(*(pair **)(this + 0x47c),
               (*(int *)(this + 0x484) - (int)*(pair **)(this + 0x47c) >> 3) * -0x49249249);
  std::_List_base<dice::bf::BFPlayer*,std::allocator<dice::bf::BFPlayer*>>::clear
            ((_List_base<dice::bf::BFPlayer*,std::allocator<dice::bf::BFPlayer*>> *)(this + 0x478));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x478),0xc);
  if (this != (GameServer *)0xfffffc60) {
    for (pGVar7 = this + 0x460; this + 0x3a0 != pGVar7; pGVar7 = pGVar7 + -0x40) {
      std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                (*(int **)(pGVar7 + -0x20),
                 *(int *)(pGVar7 + -0x18) - (int)*(int **)(pGVar7 + -0x20) >> 2);
      std::
      _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
      ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                   *)(pGVar7 + -0x2c));
    }
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x380),*(int *)(this + 0x388) - (int)*(int **)(this + 0x380) >> 2);
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
               *)(this + 0x374));
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x340),*(int *)(this + 0x348) - (int)*(int **)(this + 0x340) >> 2);
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
               *)(this + 0x334));
  iVar2 = *(int *)(this + 0x2e4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  if (this != (GameServer *)0xfffffd64) {
    pGVar7 = this + 0x2b4;
    while (this + 0x29c != pGVar7) {
      pGVar8 = pGVar7 + -0xc;
      for (iVar6 = *(int *)pGVar8; iVar6 != *(int *)(pGVar7 + -8); iVar6 = iVar6 + 0xc) {
      }
      std::__simple_alloc<dice::ref2::Pos3,std::__default_alloc_template<true,0>>::deallocate
                (*(Pos3 **)pGVar8,(*(int *)(pGVar7 + -4) - (int)*(Pos3 **)pGVar8 >> 2) * -0x55555555
                );
      pGVar7 = pGVar8;
    }
  }
  if (this != (GameServer *)0xfffffd7c) {
    pGVar7 = this + 0x29c;
    while (this + 0x284 != pGVar7) {
      piVar1 = *(int **)(pGVar7 + -0xc);
      std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                (piVar1,*(int *)(pGVar7 + -4) - (int)piVar1 >> 2);
      pGVar7 = pGVar7 + -0xc;
    }
  }
  if (this != (GameServer *)0xfffffd94) {
    pGVar7 = this + 0x284;
    while (this + 0x26c != pGVar7) {
      puVar3 = *(uint **)(pGVar7 + -0xc);
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (puVar3,*(int *)(pGVar7 + -4) - (int)puVar3 >> 2);
      pGVar7 = pGVar7 + -0xc;
    }
  }
  if (this != (GameServer *)0xfffffdac) {
    pGVar7 = this + 0x26c;
    while (this + 0x254 != pGVar7) {
      puVar3 = *(uint **)(pGVar7 + -0xc);
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (puVar3,*(int *)(pGVar7 + -4) - (int)puVar3 >> 2);
      pGVar7 = pGVar7 + -0xc;
    }
  }
  if (this != (GameServer *)0xfffffdc4) {
    pGVar7 = this + 0x254;
    while (this + 0x23c != pGVar7) {
      pfVar4 = *(float **)(pGVar7 + -0xc);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (pfVar4,*(int *)(pGVar7 + -4) - (int)pfVar4 >> 2);
      pGVar7 = pGVar7 + -0xc;
    }
  }
  if (this != (GameServer *)0xfffffddc) {
    pGVar7 = this + 0x23c;
    while (this + 0x224 != pGVar7) {
      puVar3 = *(uint **)(pGVar7 + -0xc);
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (puVar3,*(int *)(pGVar7 + -4) - (int)puVar3 >> 2);
      pGVar7 = pGVar7 + -0xc;
    }
  }
  iVar2 = *(int *)(this + 0x1c4);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x1c0);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x1a8);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  psVar5 = *(string **)(this + 0x19c);
  for (this_00 = *(string **)(this + 0x198); this_00 != psVar5; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x198),
             *(int *)(this + 0x1a0) - (int)*(string **)(this + 0x198) >> 2);
  if (*(int *)(this + 0x104) != 0) {
    std::
    _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x100) + 4));
    *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
    *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
    *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
    *(undefined4 *)(this + 0x104) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x100),1);
  Game::~Game((Game *)this);
  operator_delete(this);
  return;
}


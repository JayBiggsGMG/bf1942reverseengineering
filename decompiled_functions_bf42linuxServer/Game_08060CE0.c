// Original: Game
// Cleaned: Game
// Address: 0x08060CE0


/* dice::bf::Game::Game() */

void __thiscall dice::bf::Game::Game(Game *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Game *pGVar3;
  void *pvVar4;
  int iVar5;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086bb268;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x2c) = puVar1;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x40) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x40) = puVar1;
  *(undefined4 *)(this + 0x44) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x40) + 4) = 0;
  *(int *)(*(int *)(this + 0x40) + 8) = *(int *)(this + 0x40);
  *(int *)(*(int *)(this + 0x40) + 0xc) = *(int *)(this + 0x40);
  *(undefined4 *)(this + 0x4c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x4c) = puVar1;
  *(undefined4 *)(this + 0x50) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x4c) + 4) = 0;
  *(int *)(*(int *)(this + 0x4c) + 8) = *(int *)(this + 0x4c);
  *(int *)(*(int *)(this + 0x4c) + 0xc) = *(int *)(this + 0x4c);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x5c) + 4) = *(int *)(this + 0x5c);
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (Game)0x0;
  this[0x65] = (Game)0x0;
  this[0x66] = (Game)0x0;
  this[0x6d] = (Game)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0x42480000;
  *(undefined4 *)(this + 0x84) = 0x43960000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x88) = &DAT_0871273c;
  this[0x8c] = (Game)0x0;
  pGVar3 = this + 0x90;
  iVar5 = 1;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)pGVar3 = 0;
    *(undefined4 *)(pGVar3 + 4) = 0;
    *(undefined4 *)(pGVar3 + 8) = 0;
    pGVar3 = pGVar3 + 0xc;
  } while (iVar5 != -1);
  pGVar3 = this + 0xa8;
  iVar5 = 1;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)pGVar3 = 0;
    *(undefined4 *)(pGVar3 + 4) = 0;
    *(undefined4 *)(pGVar3 + 8) = 0;
    pGVar3 = pGVar3 + 0xc;
  } while (iVar5 != -1);
  this[0xc0] = (Game)0x0;
  *(undefined4 *)(this + 0xcc) = 2;
  this[0xd0] = (Game)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xe4) = &DAT_0871273c;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  pvVar4 = operator_new__(0x100);
  *(void **)(this + 0xf0) = pvVar4;
  pvVar4 = operator_new__(0x100);
  *(void **)(this + 0xf4) = pvVar4;
  pvVar4 = operator_new__(0x100);
  *(void **)(this + 0xec) = pvVar4;
  memset(*(void **)(this + 0xf0),0,0x100);
  memset(*(void **)(this + 0xf4),0,0x100);
  memset(*(void **)(this + 0xec),0,0x100);
  return;
}


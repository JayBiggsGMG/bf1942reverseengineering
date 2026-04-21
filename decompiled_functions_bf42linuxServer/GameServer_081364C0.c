// Original: GameServer
// Cleaned: GameServer
// Address: 0x081364C0


/* dice::bf::GameServer::GameServer() */

void __thiscall dice::bf::GameServer::GameServer(GameServer *this)

{
  undefined4 *puVar1;
  GameServer *pGVar2;
  undefined4 uVar3;
  int iVar4;
  Vote *this_00;
  GhostManager *in_stack_ffffffc4;
  allocator local_2c [28];
  
  Game::Game((Game *)this);
  *(undefined ***)this = &PTR_addRef_086c8be8;
  *(undefined ***)(this + 0xf8) = &PTR_addRef_086c9074;
  *(undefined4 *)(this + 0xfc) = 1;
  *(undefined4 *)(this + 0x100) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x100) = puVar1;
  *(undefined4 *)(this + 0x104) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
  *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
  *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0x38e7;
  *(undefined4 *)(this + 0x194) = 0;
  InfoBuffer::InfoBuffer((InfoBuffer *)(this + 0x198));
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1a8) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1b4) = 0;
  this[0x1b8] = (GameServer)0x0;
  std::string::string((string *)(this + 0x1c0),"",local_2c);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  iVar4 = 1;
  *(undefined1 **)(this + 0x1c4) = &DAT_0871273c;
  this[0x1d0] = (GameServer)0x0;
  *(undefined4 *)(this + 500) = 0x3f800000;
  *(undefined4 *)(this + 0x1f8) = 0x3f800000;
  *(undefined4 *)(this + 0x1fc) = 1;
  this[0x220] = (GameServer)0x0;
  pGVar2 = this + 0x224;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  pGVar2 = this + 0x23c;
  iVar4 = 1;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  pGVar2 = this + 0x254;
  iVar4 = 1;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  pGVar2 = this + 0x26c;
  iVar4 = 1;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  pGVar2 = this + 0x284;
  iVar4 = 1;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  pGVar2 = this + 0x29c;
  iVar4 = 1;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pGVar2 = 0;
    *(undefined4 *)(pGVar2 + 4) = 0;
    *(undefined4 *)(pGVar2 + 8) = 0;
    pGVar2 = pGVar2 + 0xc;
  } while (iVar4 != -1);
  *(undefined4 *)(this + 0x2b4) = 0;
  this[0x2b8] = (GameServer)0x0;
  *(undefined4 *)(this + 700) = 0x3f800000;
  *(undefined4 *)(this + 0x2c0) = 0x3f800000;
  *(undefined4 *)(this + 0x2c4) = 0x3f800000;
  *(undefined4 *)(this + 0x2c8) = 0x3e99999a;
  *(undefined4 *)(this + 0x2cc) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x2d0) = 0x3f800000;
  *(undefined4 *)(this + 0x2d4) = 0x3f800000;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  this[0x2e0] = (GameServer)0x1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  iVar4 = 2;
  *(undefined1 **)(this + 0x2e4) = &DAT_0871273c;
  this[0x2ec] = (GameServer)0x0;
  *(undefined4 *)(this + 0x2f8) = 0x3ecccccd;
  *(undefined4 *)(this + 0x2fc) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x30c) = 0xffffffff;
  this[0x310] = (GameServer)0x0;
  *(undefined4 *)(this + 0x31c) = 0x42700000;
  Vote::Vote((Vote *)(this + 800));
  Vote::Vote((Vote *)(this + 0x360));
  this_00 = (Vote *)(this + 0x3a0);
  do {
    iVar4 = iVar4 + -1;
    Vote::Vote(this_00);
    this_00 = this_00 + 0x40;
  } while (iVar4 != -1);
  *(undefined4 *)(this + 0x460) = 0xffffffff;
  this[0x464] = (GameServer)0x1;
  this[0x465] = (GameServer)0x1;
  this[0x466] = (GameServer)0x1;
  this[0x467] = (GameServer)0x0;
  this[0x468] = (GameServer)0x1;
  *(undefined4 *)(this + 0x46c) = 0;
  this[0x470] = (GameServer)0x1;
  this[0x471] = (GameServer)0x1;
  this[0x472] = (GameServer)0x1;
  this[0x473] = (GameServer)0x0;
  this[0x474] = (GameServer)0x7;
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::bf::BFPlayer*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x478) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x478) + 4) = *(int *)(this + 0x478);
  *(undefined4 *)(this + 0x47c) = 0;
  *(undefined4 *)(this + 0x480) = 0;
  *(undefined4 *)(this + 0x484) = 0;
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x488) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x488) + 4) = *(int *)(this + 0x488);
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x48c) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x48c) + 4) = *(int *)(this + 0x48c);
  uVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x490) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x490) + 4) = *(int *)(this + 0x490);
  *(undefined4 *)(this + 0x494) = 0;
  *(undefined4 *)(this + 0x498) = 0;
  *(undefined4 *)(this + 0x49c) = 0;
  *(undefined4 *)(this + 0x4b8) = 0;
  *(undefined4 *)(this + 0x4bc) = 0;
  *(undefined4 *)(this + 0x4c0) = 0;
  this[0x4c4] = (GameServer)0x0;
  this[0x4c5] = (GameServer)0x0;
  *(undefined4 *)(this + 0x4c8) = 5;
  *(undefined4 *)(this + 0x4cc) = 0;
  *(undefined4 *)(this + 0x4d4) = 0x3f800000;
  *(undefined4 *)(this + 0x4d8) = 0x40a00000;
  uVar3 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x4dc) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x4dc) + 4) = *(int *)(this + 0x4dc);
  iVar4 = 0;
  this[0x4e0] = (GameServer)0x0;
  this[0x4e1] = (GameServer)0x0;
  *(undefined4 *)(this + 0x4e4) = 0x3f000000;
  *(undefined4 *)(this + 0x4e8) = 0x40a00000;
  this[0x4ec] = (GameServer)0x0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  *(undefined4 *)(this + 0x4f8) = 0;
  do {
    *(undefined4 *)(this + iVar4 * 4 + 0x10c) = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  GameEvent::initEvents();
  GhostManager::initMemoryPools(in_stack_ffffffc4);
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x394) = 1;
  *(undefined4 *)(this + 0x414) = 2;
  *(undefined4 *)(this + 0x454) = 2;
  return;
}


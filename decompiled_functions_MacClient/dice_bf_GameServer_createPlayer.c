/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::createPlayer
 * Entry: 003e43cc
 * Naming: semantic
 */


/* dice::bf::GameServer::createPlayer(std::string const&, int, dice::ref2::rend::IRenderView*,
   dice::ref2::rend::Pos3 const&, __bool8) */

undefined8 __thiscall
dice::bf::GameServer::createPlayer
          (GameServer *this,undefined8 param_2,undefined8 param_3_00,undefined4 param_3,
          undefined8 param_5,char param_6)

{
  int iVar1;
  int *piVar2;
  BFPlayer *pBVar4;
  undefined8 uVar3;
  __list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *this_00;
  int iVar5;
  GameServer *local_1a0 [2];
  undefined4 local_198;
  __list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *local_194
  ;
  pair apStack_190 [8];
  float local_188;
  float local_184;
  float local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_188 = 0.0;
  local_184 = 0.0;
  local_180 = 0.0;
  pBVar4 = (BFPlayer *)createPlayer();
  if (pBVar4 == (BFPlayer *)0x0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    this_00 = operator_new(0xc);
    if (this_00 ==
        (__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> *)
        0x0) {
      std::string::string(asStack_17c,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_17c,0,asStack_170);
      std::operator<<(aoStack_138,"TBM : Unable to create BFPlayer!");
      ref2::Debug::~Debug(aDStack_158);
      std::string::~string(asStack_170);
      std::string::~string(asStack_17c);
    }
    else {
      std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
      __list_deleter(this_00);
    }
    local_198 = (**(code **)(*(int *)pBVar4 + 0x48))(pBVar4);
    local_194 = this_00;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_190);
    piVar2 = ai::IAIMain::instance;
    if (param_6 == '\x01') {
      if (ai::IAIMain::instance == (int *)0x0) {
        std::string::string(asStack_164,"");
        std::string::string(asStack_170,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_164,0,asStack_170);
        std::operator<<(aoStack_a0,"No active AIMain!");
        ref2::Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_170);
        std::string::~string(asStack_164);
        return 0xffffffffffffffff;
      }
      (**(code **)(*(int *)pBVar4 + 0x50))(pBVar4,1);
      (**(code **)(*(int *)pBVar4 + 0x58))(pBVar4,1);
      BFPlayer::setIsConnected(pBVar4,1);
      (**(code **)(*(int *)pBVar4 + 0x48))(pBVar4);
      uVar3 = getPlayer((int)this);
      (**(code **)(*piVar2 + 8))(piVar2,uVar3);
    }
    else {
      (**(code **)(*(int *)pBVar4 + 0x58))(pBVar4,0);
      (**(code **)(*(int *)pBVar4 + 0x50))(pBVar4,0);
    }
    *(undefined4 *)(pBVar4 + 0x74) = param_3;
    if (*(MenuMapNode **)(bfMenu + 0x4d0) != (MenuMapNode *)0x0) {
      MenuMapNode::loadBuddyList(*(MenuMapNode **)(bfMenu + 0x4d0));
    }
    local_1a0[0] = *(GameServer **)(this + 0x120);
    while (local_1a0[0] != this + 0x11c) {
      if (*(char *)(*(int *)(local_1a0[0] + 0x10) + 8) != '\0') {
        GameEventManager::createPlayer
                  (*(GameEventManager **)(*(int *)(local_1a0[0] + 0x10) + 0x20),pBVar4,1);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_1a0);
    }
    iVar1 = *(int *)(pBVar4 + 0x78);
    iVar5 = (**(code **)(*(int *)pBVar4 + 0x3c))(pBVar4);
    if (iVar5 != iVar1) {
      sendVehicleStatus(this,pBVar4,-1);
    }
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    uVar3 = (**(code **)(*(int *)pBVar4 + 0x48))(pBVar4);
  }
  return uVar3;
}



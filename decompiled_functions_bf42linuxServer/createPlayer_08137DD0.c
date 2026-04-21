// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x08137DD0


/* dice::bf::GameServer::createPlayer(std::string const&, int, dice::ref2::rend::IRenderView*,
   dice::ref2::Pos3 const&, bool) */

undefined4 __thiscall
dice::bf::GameServer::createPlayer
          (GameServer *this,string *param_1,int param_2,IRenderView *param_3,Pos3 *param_4,
          bool param_5)

{
  BFPlayer *pBVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *extraout_ECX;
  allocator *paVar7;
  undefined8 uVar8;
  bool bVar9;
  BFPlayer *pBVar10;
  undefined1 *puVar11;
  char *pcVar12;
  allocator *paVar13;
  int *piVar14;
  int *local_15c [4];
  int *local_14c [4];
  allocator *local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  pcVar12 = (char *)local_2c;
  paVar7 = (allocator *)(uint)param_5;
  pBVar1 = (BFPlayer *)
           createPlayer(this,param_1,param_2,0xff - *(int *)(this + 0x28),param_4,(Vec3 *)pcVar12,
                        param_5);
  uVar2 = 0xffffffff;
  if (pBVar1 != (BFPlayer *)0x0) {
    piVar3 = operator_new(4);
    uVar8 = std::__default_alloc_template<true,0>::allocate(0xf4);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar4 = (int)uVar8;
    *piVar3 = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(*piVar3 + 4) = *piVar3;
    if (piVar3 == (int *)0x0) {
      std::string::string((string *)local_2c,"",local_12c);
      paVar7 = (allocator *)local_14c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar11,paVar7,uVar2);
      pcVar12 = "TBM : Unable to create BFPlayer!";
      std::operator<<(local_10c,"TBM : Unable to create BFPlayer!");
      ref2::Debug::~Debug(local_11c);
      LOCK();
      paVar13 = local_13c[0] + -4;
      iVar4 = *(int *)paVar13;
      *(int *)paVar13 = *(int *)paVar13 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        pcVar12 = (char *)local_15c;
        paVar7 = local_13c[0];
        std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
      }
      LOCK();
      piVar5 = (int *)(local_2c[0] + -4);
      paVar13 = (allocator *)*piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if ((int)paVar13 < 1) {
        pcVar12 = (char *)local_15c;
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        paVar7 = paVar13;
      }
    }
    (**(code **)(*(int *)pBVar1 + 0x48))(pBVar1,pcVar12,paVar7);
    std::
    _Rb_tree<int,std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>,std::_Select1st<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>>
    ::insert_unique((pair *)local_15c);
    piVar5 = ai::IAIMain::instance;
    if (param_5) {
      if (ai::IAIMain::instance == (int *)0x0) {
        piVar3 = ai::IAIMain::instance;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar7 = local_12c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar11,paVar7,piVar3);
        std::operator<<(local_10c,"No active AIMain!");
        ref2::Debug::~Debug(local_11c);
        LOCK();
        paVar7 = local_13c[0] + -4;
        iVar4 = *(int *)paVar7;
        *(int *)paVar7 = *(int *)paVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
        }
        LOCK();
        piVar3 = local_15c[0] + -1;
        iVar4 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
        }
        return 0xffffffff;
      }
      piVar3 = extraout_ECX;
      piVar14 = extraout_ECX;
      (**(code **)(*(int *)pBVar1 + 0x50))(pBVar1,1,extraout_ECX,extraout_ECX);
      bVar9 = true;
      (**(code **)(*(int *)pBVar1 + 0x58))(pBVar1);
      uVar2 = 1;
      BFPlayer::setIsConnected(bVar9);
      iVar4 = *piVar5;
      iVar6 = (**(code **)(*(int *)pBVar1 + 0x48))(pBVar1,uVar2);
      pBVar10 = (BFPlayer *)getPlayer(this,iVar6);
      (**(code **)(iVar4 + 8))(piVar5,pBVar10);
    }
    else {
      piVar14 = piVar3;
      (**(code **)(*(int *)pBVar1 + 0x58))(pBVar1,0,piVar3,piVar3);
      pBVar10 = (BFPlayer *)0x0;
      (**(code **)(*(int *)pBVar1 + 0x50))(pBVar1,0);
    }
    *(IRenderView **)(pBVar1 + 100) = param_3;
    local_15c[0] = *(int **)(*(int *)(this + 0x100) + 8);
    local_14c[0] = *(int **)(this + 0x100);
    if (local_15c[0] != local_14c[0]) {
      do {
        if (*(char *)(local_15c[0][5] + 8) != '\0') {
          piVar3 = (int *)0x1;
          pBVar10 = pBVar1;
          piVar14 = local_15c[0];
          GameEventManager::createPlayer(*(GameEventManager **)(local_15c[0][5] + 0x20),pBVar1,true)
          ;
        }
        local_14c[0] = local_15c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c[0] = *(int **)(this + 0x100);
      } while (local_15c[0] != local_14c[0]);
    }
    piVar5 = (int *)(**(code **)(*(int *)pBVar1 + 0x3c))(pBVar1,pBVar10,piVar3,piVar14);
    if (piVar5 != *(int **)(pBVar1 + 0x68)) {
      piVar3 = (int *)0xffffffff;
      pBVar10 = pBVar1;
      sendVehicleStatus(this,pBVar1,-1);
      piVar14 = piVar5;
    }
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    uVar2 = (**(code **)(*(int *)pBVar1 + 0x48))(pBVar1,pBVar10,piVar3,piVar14);
  }
  return uVar2;
}


/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::update
 * Entry: 004088dc
 * Naming: semantic
 */


/* dice::bf::GameClient::update(int, float) */

void __thiscall dice::bf::GameClient::update(GameClient *this,int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  IPlayer *pIVar3;
  BFPlayer *this_00;
  char cVar5;
  int iVar4;
  double dVar6;
  double dVar7;
  double dVar8;
  GameClient *local_130;
  GameClient *local_12c;
  GameClient *local_128;
  undefined1 auStack_124 [4];
  undefined4 local_120;
  int local_11c;
  undefined1 auStack_118 [4];
  int local_114;
  undefined1 auStack_110 [4];
  undefined4 local_10c;
  int local_108;
  undefined1 auStack_104 [4];
  undefined4 local_100;
  int local_fc;
  string asStack_f8 [12];
  string asStack_ec [12];
  wstring awStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  undefined1 auStack_74 [116];
  
  dVar6 = (double)param_2;
  dVar7 = (double)ref2::io::System::getExactTime();
  fVar1 = *(float *)(this + 0x24);
  *(float *)(this + 0x24) = (float)dVar7;
  dVar8 = (double)(float)(dVar7 - (double)fVar1);
  if (*(int *)(this + 0x58) == 1) {
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    this_00 = (BFPlayer *)getBFPlayer(pIVar3);
    if (this_00 != (BFPlayer *)0x0) {
      BFPlayer::update(this_00,(float)dVar8);
    }
  }
  if (*(int *)(this + 0x148) == 0) {
    if (this[0x1c4] != (GameClient)0x0) {
      reconnectToServerUpdate(this,(float)dVar8);
    }
    local_130 = *(GameClient **)(this + 0x34);
    while (local_130 != this + 0x30) {
      iVar4 = *(int *)(local_130 + 0x10);
      local_11c = iVar4 + 4;
      local_120 = *(undefined4 *)(iVar4 + 8);
      std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
      erase(auStack_124,iVar4,&local_120,&local_11c);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_130);
    }
  }
  else {
    cVar5 = Setup::getConsoleOverlay(setup);
    while (DAT_00a6363c != 0) {
      std::string::string(asStack_f8,(string *)(DAT_00a63644 + 8));
      local_114 = DAT_00a63644;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
                (auStack_118,&DAT_00a6363c,&local_114);
      if (cVar5 == '\0') {
        BfMenu::stringToWideString(asStack_ec);
        std::wstring::wstring(awStack_e0,(wstring *)asStack_ec);
        BfMenu::outputChatMessage(bfMenu,awStack_e0,0,0);
        std::wstring::~wstring(awStack_e0);
        std::wstring::~wstring((wstring *)asStack_ec);
      }
      else {
        (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_f8);
      }
      std::string::~string(asStack_f8);
    }
    VoteHelper::updateTime(voteHelper,(float)dVar6);
    processReceivedPackets((float)dVar6);
    if (this[0x188] != (GameClient)0x0) {
      if (10 < param_1) {
        local_12c = *(GameClient **)(this + 0x34);
        param_1 = 1;
        while (local_12c != this + 0x30) {
          iVar4 = *(int *)(local_12c + 0x10);
          local_108 = iVar4 + 4;
          local_10c = *(undefined4 *)(iVar4 + 8);
          std::
          __list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
          erase(auStack_110,iVar4,&local_10c,&local_108);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_12c);
        }
      }
      if (*(int *)(this + 0x140) != 0) {
        iVar4 = ActionBuffer::size(*(ActionBuffer **)(*(int *)(this + 0x140) + 0x15c));
        if (iVar4 < 0x2e) {
          cVar5 = StringManager::shouldDisplayChokeMessage
                            (*(StringManager **)(*(int *)(this + 0x124) + 0x2c));
          if (cVar5 == '\0') {
            BfMenu::clearDisconnectMessage(bfMenu);
          }
          else {
            std::string::string(asStack_bc,"CHAT_FLOOD_ERROR");
            ref2::Locale::getWideLocale(asStack_b0);
            BfMenu::outputDisconnectMessage(bfMenu,asStack_b0);
            std::wstring::~wstring((wstring *)asStack_b0);
            std::string::~string(asStack_bc);
          }
          this[0x1e5] = (GameClient)0x0;
        }
        else {
          if ((*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') &&
             (this[0x1c4] == (GameClient)0x0)) {
            std::string::string(asStack_d4,"GAME_MESSAGE_CONNECTION_PROBLEM");
            ref2::Locale::getWideLocale(asStack_c8);
            BfMenu::outputDisconnectMessage(bfMenu,asStack_c8);
            std::wstring::~wstring((wstring *)asStack_c8);
            std::string::~string(asStack_d4);
          }
          this[0x1e5] = (GameClient)0x1;
        }
        iVar4 = ActionBuffer::size(*(ActionBuffer **)(*(int *)(this + 0x140) + 0x15c));
        if (0x1c2 < iVar4) {
          (**(code **)(*(int *)this + 0x164))(this,1);
          std::string::string(asStack_a4,"DISCONNECTED_FROM_SERVER");
          ref2::Locale::getWideLocale(asStack_98);
          BfMenu::outputGameInfoMessage(bfMenu,asStack_98,0);
          std::wstring::~wstring((wstring *)asStack_98);
          std::string::~string(asStack_a4);
          std::string::string(asStack_8c,"GAME_MESSAGE_DISCONNECTED");
          ref2::Locale::getWideLocale(asStack_80);
          BfMenu::outputDisconnectMessage(bfMenu,asStack_80);
          std::wstring::~wstring((wstring *)asStack_80);
          std::string::~string(asStack_8c);
          return;
        }
      }
      for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
        (**(code **)(*(int *)this + 0x140))(dVar6,this);
      }
    }
    processGameStateAndSendPackets(this,param_1,(float)dVar8);
    updateStateString(this);
    DAT_00a63638 = (float)((double)DAT_00a63638 - dVar8);
    if (DAT_00a63638 <= 0.0) {
      piVar2 = *(int **)(this + 0x148);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x68))(piVar2,auStack_74);
      }
      DAT_00a63638 = 10.0;
    }
    local_128 = *(GameClient **)(this + 0x34);
    while (local_128 != this + 0x30) {
      iVar4 = *(int *)(local_128 + 0x10);
      local_fc = iVar4 + 4;
      local_100 = *(undefined4 *)(iVar4 + 8);
      std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
      erase(auStack_104,iVar4,&local_100,&local_fc);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_128);
    }
    *(float *)(this + 0x24) = (float)dVar7;
  }
  return;
}



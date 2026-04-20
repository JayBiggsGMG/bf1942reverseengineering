// Original: gameStatusEndGame
// Cleaned: gameStatusEndGame
// Address: 0x08159D10


/* dice::bf::GameServer::gameStatusEndGame(float) */

void __thiscall dice::bf::GameServer::gameStatusEndGame(GameServer *this,float param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  string *this_00;
  Setup *pSVar7;
  undefined4 uVar8;
  char *__s;
  char local_254 [4];
  char local_250 [244];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  undefined **local_10c [4];
  int local_fc [4];
  allocator local_ec [16];
  int local_dc [4];
  int local_cc [3];
  string asStack_c0 [4];
  string local_bc [48];
  string local_8c [40];
  string local_64 [4];
  string local_60 [20];
  _Rb_tree_node *local_4c;
  int local_48;
  int local_2c [7];
  
  if (this[0x464] != (GameServer)0x0) {
    gameStatusFirstEndGame(this);
    in_ECX = extraout_ECX_00;
  }
  if (((*(int *)(this + 0x2f4) + 1U < 2) || (this[0x467] != (GameServer)0x0)) &&
     (gameStatusEndGame(float)::preExitSent == '\0')) {
    local_254[0] = s_PREEXIT_08674d33[0];
    local_254[1] = s_PREEXIT_08674d33[1];
    local_254[2] = s_PREEXIT_08674d33[2];
    local_254[3] = s_PREEXIT_08674d33[3];
    local_250[0] = s_PREEXIT_08674d33[4];
    local_250[1] = s_PREEXIT_08674d33[5];
    local_250[2] = s_PREEXIT_08674d33[6];
    local_250[3] = s_PREEXIT_08674d33[7];
    __s = local_254;
    sVar5 = strlen(__s);
    PbSvAddEvent(0xf,0xffffffff,sVar5 + 1,__s);
    gameStatusEndGame(float)::preExitSent = '\x01';
    in_ECX = extraout_ECX;
  }
  pSVar7 = setup;
  if (*(int *)(setup + 0x15c) != 0) {
    if (0.0 <= *(float *)(this + 0x21c)) {
      *(float *)(this + 0x21c) = *(float *)(this + 0x21c) - param_1;
    }
    else if (((*(int *)(this + 0x2f4) < 2) && (*(int *)(this + 0x2f4) != -1)) ||
            (this[0x467] != (GameServer)0x0)) {
      uVar8 = in_ECX;
      ServerSettings::ServerSettings((ServerSettings *)local_10c,(ServerSettings *)(setup + 0x270));
      Setup::saveServerSettings(pSVar7,local_10c,in_ECX,uVar8);
      if (local_48 != 0) {
        std::
        _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
        ::_M_erase(local_4c);
        *(_Rb_tree_node **)(local_4c + 8) = local_4c;
        *(undefined4 *)(local_4c + 4) = 0;
        *(_Rb_tree_node **)(local_4c + 0xc) = local_4c;
        local_48 = 0;
      }
      std::__default_alloc_template<true,0>::deallocate(local_4c,0x14);
      std::string::~string(local_60);
      if (&stack0x00000000 != (undefined1 *)0x8c) {
        this_00 = local_64;
        while (local_8c != this_00) {
          this_00 = this_00 + -4;
          std::string::~string(this_00);
        }
      }
      std::string::~string(local_bc);
      std::string::~string(asStack_c0);
      std::string::~string((string *)local_10c);
      iVar4 = Setup::nextLevelInMaplist(setup,true);
      std::string::string((string *)local_2c,(string *)(iVar4 + 8));
      (**(code **)(*(int *)this + 0x120))(local_15c,this);
      GameStatusEvent::GameStatusEvent((GameStatusEvent *)local_10c,5,local_15c,(string *)local_2c);
      (**(code **)(*(int *)this + 0x210))(this,local_10c,0);
      local_10c[0] = &PTR___cxa_pure_virtual_086c85f0;
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar6 = local_15c[0];
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        iVar6 = extraout_EDX_00;
      }
      if (*(int *)(this + 0x18c) != 0) {
        iVar6 = *(int *)(this + 0x100);
        local_15c[0] = *(int *)(iVar6 + 8);
        if (*(int *)(this + 0x104) != 0) {
          while( true ) {
            local_15c[0] = *(int *)(iVar6 + 8);
            local_14c[0] = local_15c[0];
            std::string::string((string *)local_14c,"",(allocator *)local_13c);
            closeClientConnection
                      (this,(uint)*(byte *)(local_15c[0] + 0x10),0x19,(string *)local_14c);
            LOCK();
            piVar1 = (int *)(local_14c[0] + -4);
            iVar4 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            iVar6 = local_14c[0];
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
              iVar6 = extraout_EDX;
            }
            if (*(int *)(this + 0x104) == 0) break;
            iVar6 = *(int *)(this + 0x100);
          }
        }
      }
      if (setup[0x274] == (Setup)0x0) {
        std::string::string((string *)local_dc,"",local_ec);
        ref2::formatString((ref2 *)local_15c," +reconnectSlots %d",*(undefined4 *)(this + 0x4cc),
                           iVar6);
        (**(code **)(*(int *)this + 0x120))(local_13c,this);
        std::string::string((string *)local_11c," +reconnectPassword ",(allocator *)local_10c);
        std::string::string((string *)local_cc,"+hostServer 1",(allocator *)local_bc);
        std::operator+((string *)local_12c,(string *)local_cc);
        std::operator+((string *)local_14c,(string *)local_12c);
        std::operator+((string *)local_fc,(string *)local_14c);
        Setup::restartBf1942exe(setup,local_fc,local_dc);
        LOCK();
        piVar1 = (int *)(local_fc[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_cc[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_11c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_dc[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
        }
      }
      else {
        pSVar7 = setup;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        ref2::formatString((ref2 *)local_12c," +reconnectSlots %d",*(undefined4 *)(this + 0x4cc),
                           pSVar7);
        (**(code **)(*(int *)this + 0x120))(local_10c,this);
        std::string::string((string *)local_fc,"+reconnectPassword ",local_ec);
        std::operator+((string *)local_11c,(string *)local_fc);
        std::operator+((string *)local_13c,(string *)local_11c);
        Setup::restartBf1942exe(setup,local_13c,local_15c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_11c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_fc[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
        }
        LOCK();
        ppuVar2 = local_10c[0] + -1;
        puVar3 = *ppuVar2;
        *ppuVar2 = *ppuVar2 + -1;
        UNLOCK();
        if ((int)puVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -3));
        }
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar4 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    else {
      (**(code **)(*(int *)this + 0x274))(this);
      *(int *)(this + 0x2f4) = *(int *)(this + 0x2f4) + -1;
    }
  }
  return;
}


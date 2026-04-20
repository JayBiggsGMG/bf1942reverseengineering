// Original: startServer
// Cleaned: startServer
// Address: 0x0813A3A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::startServer(std::string const&, int, std::string const&, int) */

undefined4 __thiscall
dice::bf::GameServer::startServer
          (GameServer *this,string *param_1,int param_2,string *param_3,int param_4)

{
  int *piVar1;
  GameServer GVar2;
  char cVar3;
  NetServer *this_00;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  id_t __who;
  int iVar7;
  _Rb_tree_node *__who_00;
  int iVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int iVar9;
  int extraout_EDX_00;
  int extraout_EDX_01;
  longdouble lVar10;
  longdouble lVar11;
  undefined8 uVar12;
  int iVar13;
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  ostream local_10c [16];
  int local_fc [4];
  allocator local_ec [16];
  int local_dc [4];
  allocator local_cc [16];
  int local_bc [4];
  allocator local_ac [16];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  int local_6c [4];
  allocator local_5c [48];
  allocator local_2c [28];
  
  if (*(int *)(this + 0x18c) == 0) {
    this_00 = operator_new(0x10c);
    uVar4 = ref2::io::NetServer::NetServer(this_00);
    *(NetServer **)(this + 0x18c) = this_00;
    if (this_00 != (NetServer *)0x0) {
      (**(code **)(*(int *)this_00 + 0x34))
                (*(undefined4 *)(this + 0x18c),BFGameVersionNumber,uVar4,uVar4);
      (**(code **)(**(int **)(this + 0x18c) + 0x3c))(*(undefined4 *)(this + 0x18c),param_3);
      iVar13 = **(int **)(this + 0x18c);
      uVar4 = (**(code **)(*(int *)this + 0x10c))(this);
      (**(code **)(iVar13 + 0x4c))(*(undefined4 *)(this + 0x18c),uVar4);
      iVar13 = *(int *)(this + 0x4cc);
      __who_00 = (_Rb_tree_node *)(this + 0xe4);
      (**(code **)(**(int **)(this + 0x18c) + 0x40))(*(undefined4 *)(this + 0x18c),__who_00,iVar13);
      uVar5 = (**(code **)(**(int **)(this + 0x18c) + 0x74))(*(int **)(this + 0x18c));
      pvVar6 = operator_new__(uVar5);
      *(void **)(this + 0x194) = pvVar6;
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
      (**(code **)(*(int *)this + 0x10))(this);
      calculateServerCheckSums(this);
      findNetworkableObjects();
      GVar2 = (GameServer)Game::checkAllConFiles();
      this[0x318] = GVar2;
      cVar3 = Setup::usePriorityDaemon(setup);
      iVar9 = extraout_EDX;
      if (cVar3 != '\0') {
        __who = getpid();
        iVar7 = getpriority(PRIO_PROCESS,__who);
        Setup::requestPlayPriority(setup);
        lVar10 = (longdouble)ref2::io::System::getExactTime();
        do {
          usleep(50000);
          __who_00 = (_Rb_tree_node *)getpid();
          iVar8 = getpriority(PRIO_PROCESS,(id_t)__who_00);
          iVar9 = extraout_EDX_00;
          if (iVar7 != iVar8) break;
          lVar11 = (longdouble)ref2::io::System::getExactTime();
          iVar9 = extraout_EDX_01;
        } while (lVar11 - (longdouble)(double)lVar10 < (longdouble)_DAT_08674630);
      }
      if (*(int **)(this + 0x18c) != (int *)0x0) {
        iVar13 = param_2;
        uVar12 = (**(code **)(**(int **)(this + 0x18c) + 0xc))
                           (*(undefined4 *)(this + 0x18c),param_1,param_2,1);
        iVar9 = (int)((ulonglong)uVar12 >> 0x20);
        __who_00 = (_Rb_tree_node *)param_1;
        if ((int)uVar12 != 0) {
          piVar1 = *(int **)(this + 0x18c);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xa0))(piVar1);
          }
          *(undefined4 *)(this + 0x18c) = 0;
          return 0;
        }
      }
      if (*(int *)(this + 0x104) != 0) {
        __who_00 = *(_Rb_tree_node **)(*(int *)(this + 0x100) + 4);
        std::
        _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
        ::_M_erase(__who_00);
        *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
        *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
        *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
        *(undefined4 *)(this + 0x104) = 0;
        iVar13 = iVar9;
      }
      piVar1 = *(int **)(this + 0x18c);
      *(int *)(this + 400) = param_2;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x70))(piVar1,__who_00,iVar13);
        *(undefined4 *)(this + 0x1bc) = uVar4;
      }
      loadBots(this,param_4);
      if (*(int *)(setup + 0x15c) != 0) {
        std::string::string((string *)local_16c,"",(allocator *)local_15c);
        std::string::string((string *)local_14c,"",(allocator *)local_13c);
        std::string::string((string *)local_12c,"",local_2c);
        std::string::string((string *)local_11c,"",(allocator *)local_10c);
        std::string::string((string *)local_fc,"",local_ec);
        std::string::string((string *)local_dc,"",local_cc);
        std::string::string((string *)local_bc,"",local_ac);
        std::string::string((string *)local_9c,"",local_8c);
        std::string::string((string *)local_6c,"Settings/ServerAutoexec.con",local_5c);
        Setup::getValidLoadSettingsDir((Setup *)local_7c,setup,(string *)local_6c);
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,(Setup *)local_7c,(string *)local_9c,local_bc,local_dc,
                   local_fc,local_11c,local_12c,local_14c,local_16c,
                   &ref2::io::Console::ignoredString_);
        LOCK();
        piVar1 = (int *)(local_7c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_6c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_9c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_bc[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_dc[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_fc[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_11c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_12c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_16c[0] + -4);
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
      }
      PbServerInitialize();
      return 1;
    }
    ref2::formatString((ref2 *)local_16c,"Failed to create server instance",extraout_ECX,
                       extraout_ECX);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    ref2::Debug::Debug((Debug *)local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)local_16c);
    ref2::Debug::~Debug((Debug *)local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  return 0;
}


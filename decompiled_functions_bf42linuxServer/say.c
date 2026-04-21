// Original: say
// Cleaned: say
// Address: 0x08140D20


/* dice::bf::GameServer::say(int, std::string const&, bool, bool) */

void __thiscall
dice::bf::GameServer::say(GameServer *this,int param_1,string *param_2,bool param_3,bool param_4)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  undefined4 uVar4;
  IPlayer *pIVar5;
  int *piVar6;
  char *__s;
  undefined1 *local_15c [4];
  int *local_14c [4];
  int local_13c [4];
  int *local_12c [8];
  uint local_10c;
  char local_108 [68];
  size_t local_c4;
  int local_c0;
  undefined1 local_bc;
  undefined1 local_bb;
  
  local_c0 = param_1;
  cVar2 = ref2::io::ConsoleInfoServer::isActive((ConsoleInfoServer *)(setup + 0x1ec));
  if (cVar2 != '\0') {
    pIVar5 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
    piVar6 = (int *)getBFPlayer(pIVar5);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_15c[0] = &DAT_0871273c;
    if (piVar6 == (int *)0x0) {
      std::operator+((char *)local_14c,(string *)"Msg : ");
      std::string::assign((string *)local_15c);
      LOCK();
      piVar6 = local_14c[0] + -1;
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
    }
    else {
      (**(code **)(*piVar6 + 0x1c))(piVar6);
      std::operator+((char *)local_12c,(string *)"Msg : ");
      std::string::string((string *)local_13c,(string *)local_12c);
      strlen(" : ");
      std::string::append((char *)local_13c,0x86b3f7d);
      std::operator+((string *)local_14c,(string *)local_13c);
      std::string::assign((string *)local_15c);
      LOCK();
      piVar6 = local_14c[0] + -1;
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
      }
      LOCK();
      piVar6 = (int *)(local_13c[0] + -4);
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar6 = local_12c[0] + -1;
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      local_14c[0] = local_12c[0];
    }
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    local_13c[0] = *(int *)(setup + 0x200);
    local_14c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    if ((string *)(local_14c[0] + 2) != (string *)0x0) {
      std::string::string((string *)(local_14c[0] + 2),(string *)local_15c);
    }
    *local_14c[0] = local_13c[0];
    local_14c[0][1] = *(int *)(local_13c[0] + 4);
    **(int **)(local_13c[0] + 4) = (int)local_14c[0];
    *(int **)(local_13c[0] + 4) = local_14c[0];
    LOCK();
    piVar6 = (int *)(local_15c[0] + -4);
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  local_10c = (uint)!param_3;
  local_c0 = param_1;
  *(char *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  __s = *(char **)param_2;
  sVar3 = strlen(__s);
  if (sVar3 < 0x3f) {
    __s[*(int *)(__s + -0xc)] = std::string::_Rep::_S_terminal;
    __s = *(char **)param_2;
    sVar3 = strlen(__s);
  }
  else {
    sVar3 = 0x3f;
  }
  if (sVar3 != 0) {
    uVar4 = CONCAT31((int3)((uint)*(int *)(__s + -0xc) >> 8),std::string::_Rep::_S_terminal);
    __s[*(int *)(__s + -0xc)] = std::string::_Rep::_S_terminal;
    local_c4 = sVar3;
    strncpy(local_108,*(char **)param_2,sVar3);
    local_bc = param_1 == -1;
    local_108[local_c4] = '\0';
    local_bb = param_4;
    (**(code **)(*(int *)this + 0x124))(this,&local_10c,sVar3,uVar4);
  }
  return;
}


// Original: cdKeyAuthorizeCallback
// Cleaned: cdKeyAuthorizeCallback
// Address: 0x0813C9B0


/* dice::bf::cdKeyAuthorizeCallback(int, int, int, char*, void*) */

void dice::bf::cdKeyAuthorizeCallback
               (int param_1,int param_2,int param_3,char *param_4,void *param_5)

{
  int *piVar1;
  char cVar2;
  EventLogger *this;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  int local_16c [4];
  int local_15c [4];
  allocator local_14c [316];
  
  if (param_2 == -1) {
    if (param_3 == 0) {
      *(undefined1 *)((int)param_5 + 0x4c5) = 0;
      (**(code **)(*(int *)param_5 + 0x164))();
      return;
    }
    *(undefined1 *)((int)param_5 + 0x4c5) = 1;
    return;
  }
  if (param_3 == 0) {
    iVar5 = 0xf;
    pcVar4 = "Invalid CD Key";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar2 = *pcVar4;
      cVar3 = *param_4;
      param_4 = param_4 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 == cVar2);
    GameServer::authentificationFailed();
    return;
  }
  if (*(char *)(setup + 0x2a8) == '\0') {
    if (*(char *)((int)param_5 + 0x4c5) == '\0') {
      GameServer::authentificationFailed();
    }
  }
  else {
    paVar8 = local_14c;
    pcVar4 = (char *)gcd_getkeyhash();
    std::string::string((string *)local_15c,pcVar4,paVar8);
    cVar3 = (**(code **)(*(int *)param_5 + 0x380))();
    if (cVar3 != '\0') {
      piVar6 = local_16c;
      puVar7 = &stack0xfffffe84;
      (**(code **)(*(int *)param_5 + 0x334))();
      local_16c[0] = local_15c[0];
      goto LAB_0813cad5;
    }
    this = *(EventLogger **)(setup + 0x410);
    if (this != (EventLogger *)0x0) {
      std::string::string((string *)local_16c,"playerKeyHash",local_14c);
      EventLogger::beginEvent(this,(string *)local_16c,(IPlayer *)0x0);
      LOCK();
      piVar6 = (int *)(local_16c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"player_id",local_14c);
      EventLogger::addEventParam(this,(string *)local_16c,param_2);
      LOCK();
      piVar6 = (int *)(local_16c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      std::string::string((string *)local_16c,"keyhash",local_14c);
      EventLogger::addEventParam(this,(string *)local_16c,(string *)local_15c);
      LOCK();
      piVar6 = (int *)(local_16c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      EventLogger::endEvent(this);
    }
    LOCK();
    piVar6 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  GameServer::authentificationOk(param_5,param_1,param_2);
  iVar5 = (**(code **)(*ref2::world::playerManager + 0x18))();
  if (iVar5 == 0) {
    return;
  }
  (**(code **)(*(int *)param_5 + 0x458))();
  iVar5 = local_16c[0];
  *(undefined1 *)(local_16c[0] + *(int *)(local_16c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  gcd_getkeyhash(0x21d);
  iVar5 = PbAuthClient(iVar5);
  if (iVar5 != 0) {
    (**(code **)(*(int *)param_5 + 0x33c))(param_5);
  }
  puVar7 = &stack0xfffffe90;
  piVar6 = local_15c;
LAB_0813cad5:
  LOCK();
  piVar1 = (int *)(local_16c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    *(int *)(puVar7 + -4) = iVar5;
    *(int *)(puVar7 + -8) = iVar5;
    *(int **)(puVar7 + -0xc) = piVar6;
    *(int *)(puVar7 + -0x10) = local_16c[0] + -0xc;
    *(undefined4 *)(puVar7 + -0x14) = 0x813caee;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -0x10));
  }
  return;
}


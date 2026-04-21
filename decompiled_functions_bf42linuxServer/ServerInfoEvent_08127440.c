// Original: ServerInfoEvent
// Cleaned: ServerInfoEvent
// Address: 0x08127440


/* dice::bf::ServerInfoEvent::ServerInfoEvent(std::string const&, std::string const&, std::string
   const&) */

void __thiscall
dice::bf::ServerInfoEvent::ServerInfoEvent
          (ServerInfoEvent *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  size_t sVar2;
  size_t sVar3;
  ostream *poVar4;
  int iVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7a48;
  iVar5 = *(int *)param_1;
  if (0xf < *(uint *)(iVar5 + -0xc)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,iVar5);
    poVar4 = std::operator<<(local_fc,"gameId to long ");
    std::operator<<(poVar4,param_1);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      iVar5 = *(int *)param_1;
    }
    else {
      iVar5 = *(int *)param_1;
    }
  }
  *(undefined1 *)(iVar5 + *(int *)(iVar5 + -0xc)) = std::string::_Rep::_S_terminal;
  sVar2 = strlen(*(char **)param_1);
  sVar3 = 0xf;
  if (sVar2 < 0xf) {
    sVar3 = sVar2;
  }
  this[0x1c] = SUB41(sVar3,0);
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0xc),*(char **)param_1,(uint)(byte)this[0x1c]);
  this[(byte)this[0x1c] + 0xc] = (ServerInfoEvent)0x0;
  iVar5 = *(int *)param_2;
  if (0xf < *(uint *)(iVar5 + -0xc)) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar6,paVar7,iVar5);
    poVar4 = std::operator<<(local_fc,"modId to long ");
    std::operator<<(poVar4,param_2);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      iVar5 = *(int *)param_2;
    }
    else {
      iVar5 = *(int *)param_2;
    }
  }
  *(undefined1 *)(iVar5 + *(int *)(iVar5 + -0xc)) = std::string::_Rep::_S_terminal;
  sVar2 = strlen(*(char **)param_2);
  sVar3 = 0xf;
  if (sVar2 < 0xf) {
    sVar3 = sVar2;
  }
  this[0x2d] = SUB41(sVar3,0);
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x1d),*(char **)param_2,(uint)(byte)this[0x2d]);
  this[(byte)this[0x2d] + 0x1d] = (ServerInfoEvent)0x0;
  iVar5 = *(int *)param_3;
  if (0xf < *(uint *)(iVar5 + -0xc)) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar7 = local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar6,paVar7,iVar5);
    poVar4 = std::operator<<(local_fc,"mapId to long ");
    std::operator<<(poVar4,param_3);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      iVar5 = *(int *)param_3;
    }
    else {
      iVar5 = *(int *)param_3;
    }
  }
  *(undefined1 *)(iVar5 + *(int *)(iVar5 + -0xc)) = std::string::_Rep::_S_terminal;
  sVar2 = strlen(*(char **)param_3);
  sVar3 = 0xf;
  if (sVar2 < 0xf) {
    sVar3 = sVar2;
  }
  this[0x3e] = SUB41(sVar3,0);
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x2e),*(char **)param_3,(uint)(byte)this[0x3e]);
  this[(byte)this[0x3e] + 0x2e] = (ServerInfoEvent)0x0;
  return;
}


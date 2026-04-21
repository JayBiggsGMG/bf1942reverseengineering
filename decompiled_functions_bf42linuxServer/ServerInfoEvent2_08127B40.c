// Original: ServerInfoEvent2
// Cleaned: ServerInfoEvent2
// Address: 0x08127B40


/* dice::bf::ServerInfoEvent2::ServerInfoEvent2(std::string const&) */

void __thiscall dice::bf::ServerInfoEvent2::ServerInfoEvent2(ServerInfoEvent2 *this,string *param_1)

{
  int *piVar1;
  size_t sVar2;
  size_t sVar3;
  ostream *poVar4;
  int iVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7a08;
  iVar5 = *(int *)param_1;
  if (0x1f < *(uint *)(iVar5 + -0xc)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,iVar5);
    poVar4 = std::operator<<(local_fc,"serverName to long ");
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
  sVar3 = 0x1f;
  if (sVar2 < 0x1f) {
    sVar3 = sVar2;
  }
  this[0x2c] = SUB41(sVar3,0);
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0xc),*(char **)param_1,(uint)(byte)this[0x2c]);
  this[(byte)this[0x2c] + 0xc] = (ServerInfoEvent2)0x0;
  return;
}


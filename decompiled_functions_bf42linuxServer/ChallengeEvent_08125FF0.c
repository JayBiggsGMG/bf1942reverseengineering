// Original: ChallengeEvent
// Cleaned: ChallengeEvent
// Address: 0x08125FF0


/* dice::bf::ChallengeEvent::ChallengeEvent(char const*, std::string const&, int, char const*) */

void __thiscall
dice::bf::ChallengeEvent::ChallengeEvent
          (ChallengeEvent *this,char *param_1,string *param_2,int param_3,char *param_4)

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
  
  iVar5 = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7c48;
  do {
    this[iVar5 + 0xc] = *(ChallengeEvent *)(param_1 + iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 10);
  iVar5 = *(int *)param_2;
  if (0xf < *(uint *)(iVar5 + -0xc)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar7 = local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,iVar5);
    poVar4 = std::operator<<(local_fc,"modName to long ");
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
    piVar1 = (int *)(local_11c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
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
  this[0x26] = SUB41(sVar3,0);
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x16),*(char **)param_2,(uint)(byte)this[0x26]);
  this[(byte)this[0x26] + 0x16] = (ChallengeEvent)0x0;
  *(int *)(this + 0x27) = param_3;
  if (param_4 == (char *)0x0) {
    *(undefined4 *)(this + 0x2b) = 0;
    *(undefined4 *)(this + 0x2f) = 0;
  }
  else {
    *(undefined4 *)(this + 0x2b) = *(undefined4 *)param_4;
    *(undefined4 *)(this + 0x2f) = *(undefined4 *)(param_4 + 4);
  }
  return;
}


/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChallengeEvent::ChallengeEvent
 * Entry: 0041529c
 * Naming: semantic
 */


/* dice::bf::ChallengeEvent::ChallengeEvent(char const*, std::string const&, int, char const*) */

void * __thiscall
dice::bf::ChallengeEvent::ChallengeEvent
          (ChallengeEvent *this,char *param_1,string *param_2,int param_3,char *param_4)

{
  ChallengeEvent CVar1;
  ChallengeEvent CVar2;
  ChallengeEvent CVar3;
  ChallengeEvent CVar4;
  ChallengeEvent CVar5;
  string sVar6;
  ulonglong uVar7;
  size_t sVar8;
  ostream *poVar9;
  string *psVar10;
  size_t sVar11;
  void *pvVar12;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  CVar1 = (ChallengeEvent)*param_1;
  CVar2 = *(ChallengeEvent *)(param_1 + 1);
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  CVar3 = *(ChallengeEvent *)(param_1 + 2);
  *(undefined **)this = &DAT_0096ecf8;
  CVar4 = *(ChallengeEvent *)(param_1 + 3);
  *(undefined ***)this = &PTR_getType_0092a660;
  CVar5 = *(ChallengeEvent *)(param_1 + 4);
  this[0xc] = CVar1;
  CVar1 = *(ChallengeEvent *)(param_1 + 5);
  this[0xd] = CVar2;
  CVar2 = *(ChallengeEvent *)(param_1 + 6);
  this[0xe] = CVar3;
  CVar3 = *(ChallengeEvent *)(param_1 + 7);
  this[0xf] = CVar4;
  CVar4 = *(ChallengeEvent *)(param_1 + 8);
  this[0x10] = CVar5;
  sVar6 = *param_2;
  this[0x11] = CVar1;
  CVar1 = *(ChallengeEvent *)(param_1 + 9);
  this[0x12] = CVar2;
  this[0x13] = CVar3;
  this[0x14] = CVar4;
  this[0x15] = CVar1;
  if (((ulonglong)(byte)sVar6 << 0x20) >> 0x27 == 0) {
    uVar7 = (ulonglong)(byte)sVar6 & 0x7f;
  }
  else {
    uVar7 = (ulonglong)*(uint *)(param_2 + 4);
  }
  if (0xf < uVar7) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    poVar9 = std::operator<<(aoStack_98,"modName to long ");
    std::operator<<(poVar9,param_2);
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    psVar10 = param_2 + 1;
  }
  else {
    psVar10 = *(string **)(param_2 + 8);
  }
  sVar11 = _strlen((char *)psVar10);
  sVar8 = 0xf;
  if (sVar11 < 0xf) {
    sVar8 = sVar11;
  }
  sVar6 = *param_2;
  this[0x26] = SUB41(sVar8,0);
  if (((ulonglong)(byte)sVar6 << 0x20) >> 0x27 == 0) {
    psVar10 = param_2 + 1;
  }
  else {
    psVar10 = *(string **)(param_2 + 8);
  }
  _strncpy((char *)(this + 0x16),(char *)psVar10,(uint)(byte)this[0x26]);
  this[(byte)this[0x26] + 0x16] = (ChallengeEvent)0x0;
  *(int *)(this + 0x27) = param_3;
  if (param_4 == (char *)0x0) {
    pvVar12 = _memset(this + 0x2b,0,8);
  }
  else {
    pvVar12 = _memcpy(this + 0x2b,param_4,8);
  }
  return pvVar12;
}



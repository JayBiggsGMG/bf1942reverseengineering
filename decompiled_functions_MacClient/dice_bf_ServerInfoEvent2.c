/*
 * Program: Battlefield 1942
 * Function: dice::bf::ServerInfoEvent2::ServerInfoEvent2
 * Entry: 00416b6c
 * Naming: semantic
 */


/* dice::bf::ServerInfoEvent2::ServerInfoEvent2(std::string const&) */

void __thiscall dice::bf::ServerInfoEvent2::ServerInfoEvent2(ServerInfoEvent2 *this,string *param_1)

{
  string sVar1;
  ulonglong uVar2;
  size_t sVar3;
  ostream *poVar4;
  string *psVar5;
  size_t sVar6;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  sVar1 = *param_1;
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a51c;
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)sVar1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (0x1f < uVar2) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    poVar4 = std::operator<<(aoStack_88,"serverName to long ");
    std::operator<<(poVar4,param_1);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar5 = param_1 + 1;
  }
  else {
    psVar5 = *(string **)(param_1 + 8);
  }
  sVar6 = _strlen((char *)psVar5);
  sVar3 = 0x1f;
  if (sVar6 < 0x1f) {
    sVar3 = sVar6;
  }
  sVar1 = *param_1;
  this[0x2c] = SUB41(sVar3,0);
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    psVar5 = param_1 + 1;
  }
  else {
    psVar5 = *(string **)(param_1 + 8);
  }
  _strncpy((char *)(this + 0xc),(char *)psVar5,(uint)(byte)this[0x2c]);
  this[(byte)this[0x2c] + 0xc] = (ServerInfoEvent2)0x0;
  return;
}



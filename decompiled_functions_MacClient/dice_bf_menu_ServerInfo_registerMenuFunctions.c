/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::registerMenuFunctions
 * Entry: 004fd968
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::ServerInfo::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::ServerInfo::registerMenuFunctions(ServerInfo *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_130;
  char *local_120;
  char *local_110;
  char *local_100;
  char *local_f0;
  char *local_e0;
  char *local_d0;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  
  pcVar3 = "ServerInfo";
  std::string::string(&local_50,"ServerInfo");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_showServerInfo_0092df30;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ShowServerInfo");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_130 = local_48;
  }
  else {
    local_130 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_130);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_hideServerInfo_0092df38;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"HideServerInfo");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_120 = local_48;
  }
  else {
    local_120 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_120);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpPlayerInfoList_0092df40;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpPlayerInfoList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_110 = local_48;
  }
  else {
    local_110 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_110);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownPlayerInfoList_0092df48;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownPlayerInfoList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_100 = local_48;
  }
  else {
    local_100 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_100);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpRulesList_0092df50;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpRulesList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_f0 = local_48;
  }
  else {
    local_f0 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_f0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownRulesList_0092df58;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownRulesList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_e0 = local_48;
  }
  else {
    local_e0 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_e0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpLanPlayerInfoList_0092df60;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpLanPlayerInfoList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_d0 = local_48;
  }
  else {
    local_d0 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_d0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownLanPlayerInfoList_0092df68;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownLanPlayerInfoList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpLanRulesList_0092df70;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpLanRulesList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownLanRulesList_0092df78;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownLanRulesList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f848;
    *(ServerInfo **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_48);
  std::string::~string(&local_50);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::registerMenuFunctions
 * Entry: 004bee00
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::LanMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::LanMenu::registerMenuFunctions(LanMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_100;
  char *local_f0;
  char *local_e0;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  
  pcVar3 = "Join/Lan";
  std::string::string(&local_58,"Join/Lan");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_startLanJoin_0092b518;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"StartLanJoin");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
    local_100 = local_50;
  }
  else {
    local_100 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_100);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_updateLanServers_0092b520;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"UpdateLanServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
    local_f0 = local_50;
  }
  else {
    local_f0 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_f0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_joinLanGame_0092b528;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"JoinLanGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
    local_e0 = local_50;
  }
  else {
    local_e0 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_e0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectLanServer_0092b530;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectLanServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_clearLanServers_0092b538;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ClearLanServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_postHideLanServers_0092b540;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"PostHideLanServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpLanServerList_0092b548;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpLanServerList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownLanServerList_0092b550;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownLanServerList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f660;
    *(LanMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_50);
  std::string::~string(&local_58);
  return 1;
}



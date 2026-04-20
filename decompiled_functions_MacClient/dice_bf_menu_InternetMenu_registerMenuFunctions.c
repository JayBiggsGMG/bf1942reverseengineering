/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::registerMenuFunctions
 * Entry: 004b8910
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::InternetMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::InternetMenu::registerMenuFunctions(InternetMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_2bc;
  char *local_2ac;
  char *local_29c;
  char *local_28c;
  char *local_27c;
  char *local_26c;
  char *local_25c;
  char *local_24c;
  char *local_23c;
  char *local_22c;
  char *local_21c;
  char *local_20c;
  char *local_1fc;
  char *local_1ec;
  char *local_1dc;
  char *local_1cc;
  char *local_1bc;
  char *local_1ac;
  char *local_19c;
  char *local_18c;
  char *local_17c;
  char *local_16c;
  char *local_15c;
  char *local_14c;
  char *local_13c;
  char *local_12c;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  
  pcVar3 = "Join/Internet";
  std::string::string(&local_50,"Join/Internet");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_startInternetJoin_0092b428;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"StartInternetJoin");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_2bc = local_48;
  }
  else {
    local_2bc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_2bc);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_updateInternetServers_0092b430;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"UpdateInternetServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_2ac = local_48;
  }
  else {
    local_2ac = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_2ac);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_refreshInternetServers_0092b438;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"RefreshInternetServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_29c = local_48;
  }
  else {
    local_29c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_29c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_joinInternetGame_0092b440;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"JoinInternetGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_28c = local_48;
  }
  else {
    local_28c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_28c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectInternetServer_0092b448;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectInternetServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_27c = local_48;
  }
  else {
    local_27c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_27c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_postHideInternetServers_0092b450;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"PostHideInternetServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_26c = local_48;
  }
  else {
    local_26c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_26c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_loadInternetServers_0092b458;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"LoadInternetServers");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_25c = local_48;
  }
  else {
    local_25c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_25c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpInternetServerList_0092b460;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpInternetServerList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_24c = local_48;
  }
  else {
    local_24c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_24c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownInternetServerList_0092b468;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownInternetServerList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_23c = local_48;
  }
  else {
    local_23c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_23c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_addFavorite_0092b470;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"AddFavorite");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_22c = local_48;
  }
  else {
    local_22c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_22c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_removeFavorite_0092b478;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"RemFavorite");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_21c = local_48;
  }
  else {
    local_21c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_21c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_punkBusterEnable_0092b480;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"EnablePunkBuster");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_20c = local_48;
  }
  else {
    local_20c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_20c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_enterButtonPressed_0092b488;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"EnterAction");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1fc = local_48;
  }
  else {
    local_1fc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1fc);
  pcVar3 = "Join/AddServer";
  std::string::assign(&local_50,"Join/AddServer");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_addServer_0092b490;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"AddServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1ec = local_48;
  }
  else {
    local_1ec = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1ec);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_joinAddServer_0092b498;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"JoinAddServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1dc = local_48;
  }
  else {
    local_1dc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1dc);
  pcVar3 = "Headings";
  std::string::assign(&local_50,"Headings");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_sortServerAsc_0092b4a0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortServerAsc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1cc = local_48;
  }
  else {
    local_1cc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1cc);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortServerDesc_0092b4a8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortServerDesc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1bc = local_48;
  }
  else {
    local_1bc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1bc);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortPlayersAsc_0092b4b0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortPlayersAsc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1ac = local_48;
  }
  else {
    local_1ac = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_1ac);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortPlayersDesc_0092b4b8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortPlayersDesc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_19c = local_48;
  }
  else {
    local_19c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_19c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortPingAsc_0092b4c0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortPingAsc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_18c = local_48;
  }
  else {
    local_18c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_18c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortPingDesc_0092b4c8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortPingDesc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_17c = local_48;
  }
  else {
    local_17c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_17c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortGameAsc_0092b4d0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortGameAsc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_16c = local_48;
  }
  else {
    local_16c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_16c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortGameDesc_0092b4d8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortGameDesc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_15c = local_48;
  }
  else {
    local_15c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_15c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortMapAsc_0092b4e0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortMapAsc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_14c = local_48;
  }
  else {
    local_14c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_14c);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_sortMapDesc_0092b4e8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SortMapDesc");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_13c = local_48;
  }
  else {
    local_13c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_13c);
  pcVar3 = "Join";
  std::string::assign(&local_50,"Join");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_rentServer_0092b4f0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"RentServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f610;
    *(InternetMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_12c = local_48;
  }
  else {
    local_12c = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_12c);
  std::string::~string(&local_50);
  return 1;
}



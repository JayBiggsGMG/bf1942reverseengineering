/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::registerMenuFunctions
 * Entry: 004a7954
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::CampaignMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::CampaignMenu::registerMenuFunctions(CampaignMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_154;
  char *local_144;
  char *local_134;
  char *local_124;
  char *local_114;
  char *local_104;
  char *local_f4;
  char *local_e4;
  char *local_d4;
  char *local_c4;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  
  pcVar3 = "Campaign";
  std::string::string(&local_50,"Campaign");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_scrollUpCampaignLevelsList_0092b2c0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpCampaignLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_154 = local_48;
  }
  else {
    local_154 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_154);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownCampaignLevelsList_0092b2c8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownCampaignLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_144 = local_48;
  }
  else {
    local_144 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_144);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpCampaignStatisticsList_0092b2d0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpCampaignStatisticsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_134 = local_48;
  }
  else {
    local_134 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_134);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownCampaignStatisticsList_0092b2d8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownCampaignStatisticsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_124 = local_48;
  }
  else {
    local_124 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_124);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_initCampaign_0092b2e0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"InitCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_114 = local_48;
  }
  else {
    local_114 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_114);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_startCampaign_0092b2e8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"StartCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_104 = local_48;
  }
  else {
    local_104 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_104);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_replayCampaign_0092b2f0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ReplayCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_doneCampaign_0092b2f8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"DoneCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_nextCampaign_0092b300;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"NextCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectCampaignLevel_0092b308;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectCampaignLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_f4 = local_48;
  }
  else {
    local_f4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_f4);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectCampaign_0092b310;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_e4 = local_48;
  }
  else {
    local_e4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_e4);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_newCampaign_0092b318;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"NewCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_d4 = local_48;
  }
  else {
    local_d4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_d4);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_continueCampaign_0092b320;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ContinueCampaign");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f520;
    *(CampaignMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_c4 = local_48;
  }
  else {
    local_c4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_c4);
  std::string::~string(&local_50);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::registerMenuFunctions
 * Entry: 004b0b70
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::CreateGameMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::registerMenuFunctions(CreateGameMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_180;
  char *local_170;
  char *local_160;
  char *local_150;
  char *local_140;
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
  
  pcVar3 = "Host/Create";
  std::string::string(&local_50,"Host/Create");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_hostInternetGame_0092b348;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"HostInternetGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,"Host/Internet");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_hostLanGame_0092b350;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"HostLanGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,"Host/Lan");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpLevelsList_0092b358;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_180 = local_48;
  }
  else {
    local_180 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_180);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownLevelstList_0092b360;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_170 = local_48;
  }
  else {
    local_170 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_170);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpSelectedLevelsList_0092b368;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpSelectedLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_160 = local_48;
  }
  else {
    local_160 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_160);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownSelectedLevelsList_0092b370;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownSelectedLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_150 = local_48;
  }
  else {
    local_150 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_150);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_initCreateGame_0092b378;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"InitCreateGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_140 = local_48;
  }
  else {
    local_140 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_140);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectGameType_0092b380;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectGameType");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_selectLevel_0092b388;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_selectSelectedLevel_0092b390;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectSelectedLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_addLevel_0092b398;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"AddLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_removeLevel_0092b3a0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"RemoveLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_moveUpLevelsList_0092b3a8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"MoveUpLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_moveDownLevelsList_0092b3b0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"MoveDownLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f570;
    *(CreateGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_d0 = local_48;
  }
  else {
    local_d0 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_d0);
  std::string::~string(&local_50);
  return 1;
}



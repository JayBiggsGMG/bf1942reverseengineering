/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::registerMenuFunctions
 * Entry: 004c93ec
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::SkirmishMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::SkirmishMenu::registerMenuFunctions(SkirmishMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  
  pcVar3 = "Skirmish";
  std::string::string(&local_58,"Skirmish");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_scrollUpSkirmishLevelsList_0092b600;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpSkirmishLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownSkirmishLevelsList_0092b608;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownSkirmishLevelsList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_initSkirmish_0092b610;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"InitSkirmish");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_startSkirmish_0092b618;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"StartSkirmish");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_replaySkirmish_0092b620;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ReplaySkirmish");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_doneSkirmish_0092b628;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"DoneSkirmish");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_nextSkirmish_0092b630;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"NextSkirmish");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectSkirmishLevel_0092b638;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectSkirmishLevel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f758;
    *(SkirmishMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_50);
  std::string::~string(&local_58);
  return 1;
}



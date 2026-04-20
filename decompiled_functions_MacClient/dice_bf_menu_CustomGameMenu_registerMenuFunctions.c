/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::registerMenuFunctions
 * Entry: 004b58e8
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::CustomGameMenu::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::CustomGameMenu::registerMenuFunctions(CustomGameMenu *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  
  pcVar3 = "CustomGame";
  std::string::string(&local_50,"CustomGame");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_initCustomGame_0092b3d8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"InitCustomGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectCustomGame_0092b3e0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectCustomGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_activateCustomGame_0092b3e8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ActivateCustomGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_visitWebPage_0092b3f0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"VisitWebPage");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpCustomGameList_0092b3f8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpCustomGameList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownCustomGameList_0092b400;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownCustomGameList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f5c0;
    *(CustomGameMenu **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_48);
  std::string::~string(&local_50);
  return 1;
}



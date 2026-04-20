/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::registerMenuFunctions
 * Entry: 004a1834
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::VideoOptions::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::VideoOptions::registerMenuFunctions(VideoOptions *this)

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
  
  pcVar3 = "Options/Video";
  std::string::string(&local_58,"Options/Video");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_loadVideoOptions_0092b260;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"LoadVideoOptions");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_saveVideoOptions_0092b268;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SaveVideoOptions");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_resetVideoOptions_0092b270;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ResetVideoOptions");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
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
  uVar1 = _PTR_defaultVideoOptions_0092b278;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"DefaultVideoOptions");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_changeVideoPerformance_0092b280;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ChangeVideoPerformance");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectDisplayMode_0092b288;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectDisplayModeList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpDisplayModeList_0092b290;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpDisplayModeList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownDisplayModeList_0092b298;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownDisplayModeList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f4d0;
    *(VideoOptions **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_50);
  std::string::~string(&local_58);
  return 1;
}



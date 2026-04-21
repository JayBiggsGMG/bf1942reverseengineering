/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::registerMenuFunctions
 * Entry: 004cd520
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Filter::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::Filter::registerMenuFunctions(Filter *this)

{
  undefined8 uVar1;
  Function *pFVar3;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  
  pcVar4 = "Filter";
  std::string::string(&local_58,"Filter");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_applyFilter_0092b660;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ApplyFilter");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f7a8;
    *(Filter **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_clearFilter_0092b668;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ClearFilter");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f7a8;
    *(Filter **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar3);
  uVar1 = _PTR_selectCustomGameFilter_0092b670;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SelectCustomGameFilter");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f7a8;
    *(Filter **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_scrollUpCustomGameFilterList_0092b678;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ScrollUpCustomGameFilterList");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f7a8;
    *(Filter **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_scrollDownCustomGameFilterList_0092b680;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"ScrollDownCustomGameFilterList");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f7a8;
    *(Filter **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  std::string::~string(&local_58);
  return 1;
}



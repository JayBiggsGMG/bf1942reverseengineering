/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::registerMenuFunctions
 * Entry: 00490d34
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::GeneralOptions::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::GeneralOptions::registerMenuFunctions(GeneralOptions *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  Function *pFVar3;
  
  pcVar4 = "Options/General";
  std::string::string(&local_50,"Options/General");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_loadGeneralOptions_0092b160;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadGeneralOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f390;
    *(GeneralOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_saveGeneralOptions_0092b168;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveGeneralOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f390;
    *(GeneralOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultGeneralOptions_0092b170;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultGeneralOptions");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f390;
    *(GeneralOptions **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_48);
  std::string::~string(&local_50);
  return 1;
}



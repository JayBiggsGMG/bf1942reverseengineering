/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::registerMenuFunctions
 * Entry: 004959a4
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::InfantryControls::registerMenuFunctions() */

undefined1 __thiscall
dice::bf::menu::InfantryControls::registerMenuFunctions(InfantryControls *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  Function *pFVar3;
  
  pcVar4 = "Options/Controls/Infantry";
  std::string::string(&local_58,"Options/Controls/Infantry");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_saveInfantryControls_0092b1a0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveInfantryControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f3e0;
    *(InfantryControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_loadInfantryControls_0092b1a8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadInfantryControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f3e0;
    *(InfantryControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_resetInfantryControls_0092b1b0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ResetInfantryControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f3e0;
    *(InfantryControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultInfantryControls_0092b1b8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultInfantryControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f3e0;
    *(InfantryControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  std::string::~string(&local_58);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::registerMenuFunctions
 * Entry: 00474c78
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::CommonControls::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::CommonControls::registerMenuFunctions(CommonControls *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  Function *pFVar3;
  
  pcVar4 = "Options/Controls/Common";
  std::string::string(&local_58,"Options/Controls/Common");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_saveCommonControls_0092b0e0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveCommonControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f2f0;
    *(CommonControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_loadCommonControls_0092b0e8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadCommonControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f2f0;
    *(CommonControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_resetCommonControls_0092b0f0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ResetCommonControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f2f0;
    *(CommonControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultCommonControls_0092b0f8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultCommonControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f2f0;
    *(CommonControls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  std::string::~string(&local_58);
  return 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::registerMenuFunctions
 * Entry: 0047a72c
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Controls::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::Controls::registerMenuFunctions(Controls *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  Function *pFVar3;
  
  pcVar4 = "Options/Controls";
  std::string::string(&local_58,"Options/Controls");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_primaryMouseButton_0092b120;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"PrimaryMouseButton");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f340;
    *(Controls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_saveAllControls_0092b128;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SaveAllControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f340;
    *(Controls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_loadAllControls_0092b130;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadAllControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f340;
    *(Controls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_defaultAllControls_0092b138;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"DefaultAllControls");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f340;
    *(Controls **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
    local_50 = acStack_57;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_50);
  (**(code **)(**(int **)(this + 8) + 0x10))();
  (**(code **)(**(int **)(this + 0xc) + 8))();
  (**(code **)(**(int **)(this + 0x10) + 0x10))();
  (**(code **)(**(int **)(this + 0x14) + 0x10))();
  std::string::~string(&local_58);
  return 1;
}



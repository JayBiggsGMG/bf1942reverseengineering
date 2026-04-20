/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::registerMenuFunctions
 * Entry: 004f5a98
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Profile::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::Profile::registerMenuFunctions(Profile *this)

{
  undefined8 uVar1;
  Function *pFVar2;
  char *pcVar3;
  char *local_dc;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  
  pcVar3 = "Profile";
  std::string::string(&local_50,"Profile");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
  uVar1 = _PTR_initProfile_0092ded8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"InitProfile");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
    local_dc = local_48;
  }
  else {
    local_dc = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_dc);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_newProfile_0092dee0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"NewProfile");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_useProfile_0092dee8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"UseProfile");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_selectProfile_0092def0;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"SelectProfile");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_deleteProfile_0092def8;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"DeleteProfile");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollUpProfileList_0092df00;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollUpProfileList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  pcVar3 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar3 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,pcVar3);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  uVar1 = _PTR_scrollDownProfileList_0092df08;
  if (pFVar2 != (Function *)0x0) {
    meme::Function::Function(pFVar2,"ScrollDownProfileList");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f7f8;
    *(Profile **)(pFVar2 + 8) = this;
    *(undefined8 *)(pFVar2 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar2,local_48);
  std::string::~string(&local_50);
  return 1;
}



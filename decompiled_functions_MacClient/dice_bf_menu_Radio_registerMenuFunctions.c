/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::registerMenuFunctions
 * Entry: 0043aedc
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::Radio::registerMenuFunctions() */

undefined1 __thiscall dice::bf::menu::Radio::registerMenuFunctions(Radio *this)

{
  undefined8 uVar1;
  longlong lVar2;
  char *pcVar4;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  Function *pFVar3;
  
  pcVar4 = "Radio";
  std::string::string(&local_50,"Radio");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar4);
  uVar1 = _PTR_sendRadioMessage_0092ade8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SendRadioMessage");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f0c0;
    *(Radio **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_sendLocalMessage_0092adf0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"SendLocalMessage");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f0c0;
    *(Radio **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  pcVar4 = local_48;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    pcVar4 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,pcVar4);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_timeOutCommandInterface_0092adf8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"TimeOutCommandInterface");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f0c0;
    *(Radio **)(pFVar3 + 8) = this;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20)) {
    local_48 = acStack_4f;
  }
  meme::System::registerFunction(*(System **)(this + 4),pFVar3,local_48);
  std::string::~string(&local_50);
  return 1;
}



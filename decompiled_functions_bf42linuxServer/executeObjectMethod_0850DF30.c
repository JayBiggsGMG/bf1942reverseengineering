// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850DF30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass564::executeObjectMethod() */

ConsoleClass564 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass564::executeObjectMethod(ConsoleClass564 *this)

{
  ConsoleClass564 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass564)0x1;
    piVar2 = (int *)getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplateControlInfo>::get(5);
    uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass564 *)0x0;
  }
  return pCVar1;
}


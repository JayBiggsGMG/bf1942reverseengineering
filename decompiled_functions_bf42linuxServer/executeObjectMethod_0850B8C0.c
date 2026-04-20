// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0850B8C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass545::executeObjectMethod() */

ConsoleClass545 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass545::executeObjectMethod(ConsoleClass545 *this)

{
  ConsoleClass545 *pCVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass545)0x1;
    iVar2 = getActiveTemplatePlugInIfMatch<dice::bf::ai::AITemplatePhysical>::get(1);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x18);
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass545 *)0x0;
  }
  return pCVar1;
}


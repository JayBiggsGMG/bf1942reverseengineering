// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084547D0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass233::executeObjectMethod() */

ConsoleClass233 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass233::executeObjectMethod(ConsoleClass233 *this)

{
  ConsoleClass233 *pCVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass233)0x1;
    ObjectTemplateAdm::setObjectToGround((IObject *)&local_1c);
    *(undefined4 *)(this + 0xa4) = local_1c;
    *(undefined4 *)(this + 0xa8) = local_18;
    *(undefined4 *)(this + 0xac) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass233 *)0x0;
  }
  return pCVar1;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08451FA0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass221::executeObjectMethod() */

ConsoleClass221 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass221::executeObjectMethod(ConsoleClass221 *this)

{
  IObject *pIVar1;
  ConsoleClass221 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass221)0x1;
    uVar3 = (**(code **)(*world::objectManager + 0x58))(world::objectManager);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      pIVar1 = (IObject *)**(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass221)0x0;
      ObjectTemplateAdm::setActiveObject(pIVar1);
    }
    pCVar2 = (ConsoleClass221 *)0x0;
  }
  return pCVar2;
}


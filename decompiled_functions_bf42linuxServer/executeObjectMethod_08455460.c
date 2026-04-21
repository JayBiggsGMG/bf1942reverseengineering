// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08455460


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass241::executeObjectMethod() */

ConsoleClass241 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass241::executeObjectMethod(ConsoleClass241 *this)

{
  IObjectTemplate *pIVar1;
  ConsoleClass241 *pCVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass241)0x1;
    uVar3 = (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      pIVar1 = (IObjectTemplate *)**(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass241)0x0;
      ObjectTemplateAdm::setActiveObjectTemplate((ObjectTemplateAdm *)objectTemplateAdm,pIVar1);
    }
    pCVar2 = (ConsoleClass241 *)0x0;
  }
  return pCVar2;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08455BD0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass243::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass243::executeObjectMethod(ConsoleClass243 *this)

{
  IObjectTemplate *pIVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass243)0x0;
    pIVar1 = (IObjectTemplate *)
             (**(code **)(*world::objectTemplateManager + 0x40))(world::objectTemplateManager);
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return 0;
    }
    pIVar1 = (IObjectTemplate *)**(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass243)0x0;
  }
  ObjectTemplateAdm::deleteTemplate((ObjectTemplateAdm *)objectTemplateAdm,pIVar1);
  return 0;
}


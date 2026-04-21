// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08453AB0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass230::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass230::executeObjectMethod(ConsoleClass230 *this)

{
  IObject *pIVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass230)0x0;
    pIVar1 = (IObject *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return 0;
    }
    pIVar1 = (IObject *)**(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass230)0x0;
  }
  ObjectTemplateAdm::stop(pIVar1);
  return 0;
}


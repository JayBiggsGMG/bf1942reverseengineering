// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08452710


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass224::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass224::executeObjectMethod(ConsoleClass224 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass224)0x0;
    (**(code **)(*world::objectManager + 0x58))(world::objectManager);
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return 0;
    }
    this[0xa0] = (ConsoleClass224)0x0;
  }
  ObjectTemplateAdm::deleteObject((IObject *)objectTemplateAdm);
  return 0;
}


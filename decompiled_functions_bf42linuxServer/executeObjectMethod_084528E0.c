// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084528E0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass225::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass225::executeObjectMethod(ConsoleClass225 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass225)0x0;
    ObjectTemplateAdm::deleteAllObjects();
  }
  return 0;
}


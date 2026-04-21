// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083804A0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass234::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass234::executeObjectMethod(ConsoleClass234 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass234)0x0;
    (**(code **)(*geometryTemplateManager + 0x20))(geometryTemplateManager);
  }
  return 0;
}


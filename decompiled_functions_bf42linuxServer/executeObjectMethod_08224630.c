// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08224630


/* dice::ref2::world::(anonymous namespace)::ConsoleClass238::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass238::executeObjectMethod
          (ConsoleClass238 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass238)0x0;
    (**(code **)(*lodSelectorTemplateManager + 0x20))(lodSelectorTemplateManager);
  }
  return 0;
}


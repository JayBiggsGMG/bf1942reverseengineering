// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824F230


/* dice::ref2::world::(anonymous namespace)::ConsoleClass73::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass73::executeObjectMethod(ConsoleClass73 *this)

{
  uint uVar1;
  
  uVar1 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass73)0x0;
    getActiveTemplate(uVar1);
  }
  return 0;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08316140


/* dice::ref2::world::(anonymous namespace)::ConsoleClass687::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass687::executeObjectMethod
          (ConsoleClass687 *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass687)0x0;
    *(undefined4 *)(objectiveManager + 0x24) = uVar1;
  }
  return 0;
}


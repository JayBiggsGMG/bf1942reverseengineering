// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836FFC0


/* dice::ref2::(anonymous namespace)::ConsoleClass357::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass357::executeObjectMethod(ConsoleClass357 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass357)0x0;
    MemoryAllocator::stopTrace(uVar1);
  }
  return 0;
}


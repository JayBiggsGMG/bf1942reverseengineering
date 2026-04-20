// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836FD20


/* dice::ref2::(anonymous namespace)::ConsoleClass356::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass356::executeObjectMethod(ConsoleClass356 *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass356)0x0;
    MemoryAllocator::startTrace(uVar1);
  }
  return 0;
}


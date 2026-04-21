// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836FA70


/* dice::ref2::(anonymous namespace)::ConsoleClass354::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass354::executeObjectMethod(ConsoleClass354 *this)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar2 = **(int **)(this + 0x20);
    bVar1 = *(bool *)*(undefined4 *)(this + 0x24);
    this[0xa0] = (ConsoleClass354)0x0;
    MemoryAllocator::setTraceAllocations(iVar2,bVar1);
  }
  return 0;
}


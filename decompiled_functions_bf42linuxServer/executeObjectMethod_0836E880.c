// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836E880


/* dice::ref2::(anonymous namespace)::ConsoleClass348::executeObjectMethod() */

ConsoleClass348 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass348::executeObjectMethod(ConsoleClass348 *this)

{
  int *piVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass348)0x1;
    listMemoryAllocations((ref2 *)local_1c,1000000);
    std::string::assign((string *)(this + 0xa4));
    local_2c[0] = local_1c[0];
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass348 *)0x0;
    }
    iVar2 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass348)0x1;
    listMemoryAllocations((ref2 *)local_2c,iVar2);
    std::string::assign((string *)(this + 0xa4));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this + 0xa4;
}


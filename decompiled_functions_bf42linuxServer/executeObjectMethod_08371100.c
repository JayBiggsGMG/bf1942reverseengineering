// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08371100


/* dice::ref2::(anonymous namespace)::ConsoleClass366::executeObjectMethod() */

ConsoleClass366 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass366::executeObjectMethod(ConsoleClass366 *this)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int local_2c [4];
  int local_1c [4];
  
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 0) {
    this[0xa0] = (ConsoleClass366)0x1;
    Profiler::report((float)local_1c,profiler,false);
    std::string::assign((string *)(this + 0xa4));
    local_2c[0] = local_1c[0];
  }
  else {
    if (iVar2 == 1) {
      uVar3 = (undefined1)**(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass366)0x1;
    }
    else if (iVar2 == 2) {
      uVar3 = (undefined1)**(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass366)0x1;
    }
    else {
      if (iVar2 != 3) {
        return (ConsoleClass366 *)0x0;
      }
      uVar3 = (undefined1)**(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass366)0x1;
    }
    Profiler::report((float)local_2c,profiler,(bool)uVar3);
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


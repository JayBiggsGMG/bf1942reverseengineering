// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808E810


/* dice::bf::(anonymous namespace)::ConsoleClass543::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass543::executeObjectMethod(ConsoleClass543 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass543)0x0;
    Setup::getServerWelcomeMessage((int)local_1c);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}


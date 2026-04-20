// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08081E20


/* dice::bf::(anonymous namespace)::ConsoleClass474::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass474::executeObjectMethod(ConsoleClass474 *this)

{
  bool bVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass474)0x0;
    Setup::hostServer(setup,bVar1);
  }
  return 0;
}


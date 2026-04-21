// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080961E0


/* dice::bf::(anonymous namespace)::ConsoleClass582::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass582::executeObjectMethod(ConsoleClass582 *this)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(this + 0x1c) == 2) {
    fVar1 = **(float **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass582)0x0;
    Setup::setNameTagDistance(setup,fVar1,fVar2);
  }
  return 0;
}


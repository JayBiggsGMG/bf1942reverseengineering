// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081874C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass341::executeObjectMethod() */

ConsoleClass341 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass341::executeObjectMethod
          (ConsoleClass341 *this)

{
  ConsoleClass341 *pCVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass341)0x1;
    iVar2 = (**(code **)(*objectManager + 0x58))(objectManager);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x4c);
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass341 *)0x0;
  }
  return pCVar1;
}


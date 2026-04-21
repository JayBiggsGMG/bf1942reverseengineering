// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BDAA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass142::executeObjectMethod() */

ConsoleClass142 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass142::executeObjectMethod
          (ConsoleClass142 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass142)0x1;
    iVar2 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (((iVar2 == 0) || (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 == (int *)0x0)) ||
       (iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar3 != CID_ObjectSpawnerTemplate)) {
      iVar2 = 0;
    }
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x10c);
    return this + 0xa4;
  }
  return (ConsoleClass142 *)0x0;
}


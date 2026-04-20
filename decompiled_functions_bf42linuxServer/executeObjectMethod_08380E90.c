// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08380E90


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass240::executeObjectMethod() */

ConsoleClass240 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass240::executeObjectMethod(ConsoleClass240 *this)

{
  ConsoleClass240 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass240)0x1;
    piVar2 = (int *)getGeometry();
    uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass240 *)0x0;
  }
  return pCVar1;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080892A0


/* dice::bf::(anonymous namespace)::ConsoleClass518::executeObjectMethod() */

ConsoleClass518 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass518::executeObjectMethod(ConsoleClass518 *this)

{
  undefined1 uVar1;
  int iVar2;
  ConsoleClass518 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass518)0x1;
    this[0xa2] = *(ConsoleClass518 *)(setup + 0x274);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass518)0x0;
      iVar2 = setup;
      *(undefined1 *)(setup + 0x216) = uVar1;
      *(undefined1 *)(iVar2 + 0x274) = uVar1;
    }
    pCVar3 = (ConsoleClass518 *)0x0;
  }
  return pCVar3;
}


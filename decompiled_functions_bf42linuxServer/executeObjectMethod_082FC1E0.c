// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FC1E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass512::executeObjectMethod() */

ConsoleClass512 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass512::executeObjectMethod
          (ConsoleClass512 *this)

{
  undefined1 uVar1;
  ConsoleClass512 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass512)0x1;
    iVar3 = getActiveTemplate(0xc4c2);
    this[0xa2] = *(ConsoleClass512 *)(iVar3 + 0x191);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass512)0x0;
      iVar3 = getActiveTemplate(0xc4c2);
      *(undefined1 *)(iVar3 + 0x191) = uVar1;
    }
    pCVar2 = (ConsoleClass512 *)0x0;
  }
  return pCVar2;
}


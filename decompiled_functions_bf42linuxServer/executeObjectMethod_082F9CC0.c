// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F9CC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass502::executeObjectMethod() */

ConsoleClass502 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass502::executeObjectMethod
          (ConsoleClass502 *this)

{
  undefined1 uVar1;
  ConsoleClass502 CVar2;
  ConsoleClass502 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass502)0x1;
    piVar4 = (int *)getActiveTemplate(0xc4c2);
    CVar2 = (ConsoleClass502)(**(code **)(*piVar4 + 0x13c))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass502)0x0;
      piVar4 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar4 + 0x138))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass502 *)0x0;
  }
  return pCVar3;
}


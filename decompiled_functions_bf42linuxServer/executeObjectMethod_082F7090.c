// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F7090


/* dice::ref2::world::(anonymous namespace)::ConsoleClass489::executeObjectMethod() */

ConsoleClass489 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass489::executeObjectMethod
          (ConsoleClass489 *this)

{
  undefined1 uVar1;
  ConsoleClass489 CVar2;
  ConsoleClass489 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass489)0x1;
    piVar4 = (int *)getActiveTemplate(0xc4c2);
    CVar2 = (ConsoleClass489)(**(code **)(*piVar4 + 0x134))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass489)0x0;
      piVar4 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar4 + 0x130))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass489 *)0x0;
  }
  return pCVar3;
}


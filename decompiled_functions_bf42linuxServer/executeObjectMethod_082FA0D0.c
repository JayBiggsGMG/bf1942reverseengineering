// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FA0D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass503::executeObjectMethod() */

ConsoleClass503 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass503::executeObjectMethod
          (ConsoleClass503 *this)

{
  undefined1 uVar1;
  ConsoleClass503 CVar2;
  ConsoleClass503 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass503)0x1;
    piVar4 = (int *)getActiveTemplate(0xc4c2);
    CVar2 = (ConsoleClass503)(**(code **)(*piVar4 + 0x144))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass503)0x0;
      piVar4 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar4 + 0x140))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass503 *)0x0;
  }
  return pCVar3;
}


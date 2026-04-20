// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FC9F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass515::executeObjectMethod() */

ConsoleClass515 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass515::executeObjectMethod
          (ConsoleClass515 *this)

{
  ConsoleClass515 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass515)0x1;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    uVar3 = (**(code **)(*piVar2 + 0x1ac))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass515)0x0;
      piVar2 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar2 + 0x1a8))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass515 *)0x0;
  }
  return pCVar1;
}


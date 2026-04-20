// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F8D20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass497::executeObjectMethod() */

ConsoleClass497 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass497::executeObjectMethod
          (ConsoleClass497 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass497 *pCVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass497)0x1;
    piVar5 = (int *)getActiveTemplate(0xc4c2);
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x194))(piVar5);
    *(undefined4 *)(this + 0xa4) = *puVar6;
    *(undefined4 *)(this + 0xa8) = puVar6[1];
    *(undefined4 *)(this + 0xac) = puVar6[2];
    pCVar4 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar6 = *(undefined4 **)(this + 0x20);
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      this[0xa0] = (ConsoleClass497)0x0;
      piVar5 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar5 + 400))(piVar5,uVar1,uVar2,uVar3);
    }
    pCVar4 = (ConsoleClass497 *)0x0;
  }
  return pCVar4;
}


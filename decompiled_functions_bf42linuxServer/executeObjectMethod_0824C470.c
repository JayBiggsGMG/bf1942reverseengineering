// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824C470


/* dice::ref2::world::(anonymous namespace)::ConsoleClass61::executeObjectMethod() */

ConsoleClass61 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass61::executeObjectMethod(ConsoleClass61 *this)

{
  uint uVar1;
  ConsoleClass61 *pCVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass61)0x1;
    piVar3 = (int *)getActiveTemplate(uVar1);
    uVar4 = (**(code **)(*piVar3 + 0xa0))(piVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar4 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass61)0x0;
      piVar3 = (int *)getActiveTemplate(uVar1);
      (**(code **)(*piVar3 + 0x9c))(piVar3,uVar4);
    }
    pCVar2 = (ConsoleClass61 *)0x0;
  }
  return pCVar2;
}


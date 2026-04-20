// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851D930


/* dice::bf::ai::(anonymous namespace)::ConsoleClass766::executeObjectMethod() */

ConsoleClass766 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass766::executeObjectMethod(ConsoleClass766 *this)

{
  ConsoleClass766 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass766)0x1;
    piVar2 = (int *)getActiveObjectAIObjectComponent();
    uVar3 = (**(code **)(*piVar2 + 0x28))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass766)0x0;
      piVar2 = (int *)getActiveObjectAIObjectComponent();
      (**(code **)(*piVar2 + 0x24))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass766 *)0x0;
  }
  return pCVar1;
}


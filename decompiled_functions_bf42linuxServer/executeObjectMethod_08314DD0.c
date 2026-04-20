// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08314DD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass674::executeObjectMethod() */

ConsoleClass674 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass674::executeObjectMethod
          (ConsoleClass674 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass674 *pCVar3;
  int iVar4;
  
  uVar2 = CID_TimerObjectiveTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass674)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x144);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass674)0x0;
      iVar4 = getActiveTemplate(CID_TimerObjectiveTemplate);
      *(undefined4 *)(iVar4 + 0x144) = uVar1;
    }
    pCVar3 = (ConsoleClass674 *)0x0;
  }
  return pCVar3;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830B9C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass597::executeObjectMethod() */

ConsoleClass597 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass597::executeObjectMethod
          (ConsoleClass597 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass597 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ObstacleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass597)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x150);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass597)0x0;
      iVar4 = getActiveTemplate(CID_ObstacleTemplate);
      *(undefined4 *)(iVar4 + 0x150) = uVar1;
    }
    pCVar3 = (ConsoleClass597 *)0x0;
  }
  return pCVar3;
}


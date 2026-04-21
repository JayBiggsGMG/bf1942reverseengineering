// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F1110


/* dice::ref2::world::(anonymous namespace)::ConsoleClass443::executeObjectMethod() */

ConsoleClass443 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass443::executeObjectMethod
          (ConsoleClass443 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass443 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FlagTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass443)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x170);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass443)0x0;
      iVar4 = getActiveTemplate(CID_FlagTemplate);
      *(undefined4 *)(iVar4 + 0x170) = uVar1;
    }
    pCVar3 = (ConsoleClass443 *)0x0;
  }
  return pCVar3;
}


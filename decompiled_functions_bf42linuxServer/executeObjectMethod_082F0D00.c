// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F0D00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass442::executeObjectMethod() */

ConsoleClass442 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass442::executeObjectMethod
          (ConsoleClass442 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass442 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FlagTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass442)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x16c);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass442)0x0;
      iVar4 = getActiveTemplate(CID_FlagTemplate);
      *(undefined4 *)(iVar4 + 0x16c) = uVar1;
    }
    pCVar3 = (ConsoleClass442 *)0x0;
  }
  return pCVar3;
}


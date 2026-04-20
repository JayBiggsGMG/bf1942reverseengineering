// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D7B30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass210::executeObjectMethod() */

ConsoleClass210 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass210::executeObjectMethod
          (ConsoleClass210 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass210 *pCVar3;
  int iVar4;
  
  uVar2 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass210)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass210 *)(iVar4 + 0x1a6);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass210)0x0;
      iVar4 = getActiveTemplate(CID_RotationalBundleTemplate);
      *(undefined1 *)(iVar4 + 0x1a6) = uVar1;
    }
    pCVar3 = (ConsoleClass210 *)0x0;
  }
  return pCVar3;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D6AF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass206::executeObjectMethod() */

ConsoleClass206 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass206::executeObjectMethod
          (ConsoleClass206 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass206 *pCVar3;
  int iVar4;
  
  uVar2 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass206)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass206 *)(iVar4 + 0x1a4);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass206)0x0;
      iVar4 = getActiveTemplate(CID_RotationalBundleTemplate);
      *(undefined1 *)(iVar4 + 0x1a4) = uVar1;
    }
    pCVar3 = (ConsoleClass206 *)0x0;
  }
  return pCVar3;
}


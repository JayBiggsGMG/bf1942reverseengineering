// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D66E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass204::executeObjectMethod() */

ConsoleClass204 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass204::executeObjectMethod
          (ConsoleClass204 *this)

{
  uint uVar1;
  ConsoleClass204 *pCVar2;
  RotationalBundleTemplate *pRVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass204)0x1;
    pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(uVar1);
    uVar4 = RotationalBundleTemplate::getInputToRoll(pRVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar5 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass204)0x0;
      pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(CID_RotationalBundleTemplate);
      RotationalBundleTemplate::setInputToRoll(pRVar3,iVar5);
    }
    pCVar2 = (ConsoleClass204 *)0x0;
  }
  return pCVar2;
}


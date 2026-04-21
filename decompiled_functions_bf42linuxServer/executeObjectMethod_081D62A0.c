// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D62A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass203::executeObjectMethod() */

ConsoleClass203 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass203::executeObjectMethod
          (ConsoleClass203 *this)

{
  uint uVar1;
  ConsoleClass203 *pCVar2;
  RotationalBundleTemplate *pRVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass203)0x1;
    pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(uVar1);
    uVar4 = RotationalBundleTemplate::getInputToPitch(pRVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar5 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass203)0x0;
      pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(CID_RotationalBundleTemplate);
      RotationalBundleTemplate::setInputToPitch(pRVar3,iVar5);
    }
    pCVar2 = (ConsoleClass203 *)0x0;
  }
  return pCVar2;
}


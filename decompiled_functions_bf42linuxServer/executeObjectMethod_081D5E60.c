// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D5E60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass202::executeObjectMethod() */

ConsoleClass202 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass202::executeObjectMethod
          (ConsoleClass202 *this)

{
  uint uVar1;
  ConsoleClass202 *pCVar2;
  RotationalBundleTemplate *pRVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass202)0x1;
    pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(uVar1);
    uVar4 = RotationalBundleTemplate::getInputToYaw(pRVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar5 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass202)0x0;
      pRVar3 = (RotationalBundleTemplate *)getActiveTemplate(CID_RotationalBundleTemplate);
      RotationalBundleTemplate::setInputToYaw(pRVar3,iVar5);
    }
    pCVar2 = (ConsoleClass202 *)0x0;
  }
  return pCVar2;
}


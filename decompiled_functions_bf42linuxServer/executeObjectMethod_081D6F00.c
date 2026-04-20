// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D6F00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass207::executeObjectMethod() */

ConsoleClass207 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass207::executeObjectMethod
          (ConsoleClass207 *this)

{
  uint uVar1;
  ConsoleClass207 CVar2;
  ConsoleClass207 *pCVar3;
  RotationalBundleTemplate *pRVar4;
  undefined1 uVar5;
  
  uVar1 = CID_RotationalBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass207)0x1;
    pRVar4 = (RotationalBundleTemplate *)getActiveTemplate(uVar1);
    CVar2 = (ConsoleClass207)RotationalBundleTemplate::getRememberExcessInput(pRVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar5 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass207)0x0;
      pRVar4 = (RotationalBundleTemplate *)getActiveTemplate(CID_RotationalBundleTemplate);
      RotationalBundleTemplate::setRememberExcessInput(pRVar4,(bool)uVar5);
    }
    pCVar3 = (ConsoleClass207 *)0x0;
  }
  return pCVar3;
}


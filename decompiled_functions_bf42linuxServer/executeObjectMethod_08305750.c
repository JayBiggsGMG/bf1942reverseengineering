// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08305750


/* dice::ref2::world::(anonymous namespace)::ConsoleClass562::executeObjectMethod() */

ConsoleClass562 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass562::executeObjectMethod
          (ConsoleClass562 *this)

{
  uint uVar1;
  ConsoleClass562 *pCVar2;
  ActiveKitPartTemplate *this_00;
  int iVar3;
  undefined1 uVar4;
  
  uVar1 = CID_ActiveKitPartTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass562)0x1;
    iVar3 = getActiveTemplate(uVar1);
    this[0xa2] = *(ConsoleClass562 *)(iVar3 + 0x188);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar4 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass562)0x0;
      this_00 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
      ActiveKitPartTemplate::setOverrideAirMovementInhibitations(this_00,(bool)uVar4);
    }
    pCVar2 = (ConsoleClass562 *)0x0;
  }
  return pCVar2;
}


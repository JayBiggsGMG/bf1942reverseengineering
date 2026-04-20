// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820C000


/* dice::ref2::world::(anonymous namespace)::ConsoleClass194::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass194::executeObjectMethod
          (ConsoleClass194 *this)

{
  EffectBundleTemplate *this_00;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass194)0x0;
    iVar2 = BundleTemplate::mActiveMemberId;
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    uVar1 = **(uint **)(this + 0x20);
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass194)0x0;
  }
  this_00 = (EffectBundleTemplate *)getActiveTemplate(CID_EffectBundleTemplate);
  EffectBundleTemplate::setStopOnEffects(this_00,uVar1,iVar2);
  return 0;
}


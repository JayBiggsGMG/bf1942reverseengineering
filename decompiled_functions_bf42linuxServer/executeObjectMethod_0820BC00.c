// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820BC00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass193::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass193::executeObjectMethod
          (ConsoleClass193 *this)

{
  EffectBundleTemplate *this_00;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(uint **)(this + 0x20);
    this[0xa0] = (ConsoleClass193)0x0;
    iVar2 = BundleTemplate::mActiveMemberId;
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    uVar1 = **(uint **)(this + 0x20);
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass193)0x0;
  }
  this_00 = (EffectBundleTemplate *)getActiveTemplate(CID_EffectBundleTemplate);
  EffectBundleTemplate::setStartOnEffects(this_00,uVar1,iVar2);
  return 0;
}


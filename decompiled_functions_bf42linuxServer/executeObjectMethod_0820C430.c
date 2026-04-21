// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820C430


/* dice::ref2::world::(anonymous namespace)::ConsoleClass195::executeObjectMethod() */

ConsoleClass195 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass195::executeObjectMethod
          (ConsoleClass195 *this)

{
  EffectBundleTemplate *this_00;
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass195)0x1;
    iVar2 = BundleTemplate::mActiveMemberId;
  }
  else {
    if (*(int *)(this + 0x1c) != 1) {
      return (ConsoleClass195 *)0x0;
    }
    iVar2 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass195)0x1;
  }
  this_00 = (EffectBundleTemplate *)getActiveTemplate(CID_EffectBundleTemplate);
  uVar1 = EffectBundleTemplate::getStartOnEffects(this_00,iVar2);
  *(undefined4 *)(this + 0xa4) = uVar1;
  return this + 0xa4;
}


// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08312CE0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass662::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass662::executeObjectMethod
          (ConsoleClass662 *this)

{
  undefined4 *puVar1;
  AnimatedBundleTemplate *this_00;
  Vec3 *pVVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass662)0x0;
    pVVar2 = (Vec3 *)&local_1c;
    this_00 = (AnimatedBundleTemplate *)getActiveTemplate(CID_ControlPointTemplate);
    AnimatedBundleTemplate::setBoneOriginOffset(this_00,pVVar2);
  }
  return 0;
}


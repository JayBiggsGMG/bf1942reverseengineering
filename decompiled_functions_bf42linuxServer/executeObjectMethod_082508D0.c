// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082508D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass88::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass88::executeObjectMethod(ConsoleClass88 *this)

{
  FloatingBundleTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass88)0x0;
    this_00 = (FloatingBundleTemplate *)getActiveTemplate(CID_FloatingBundleTemplate);
    FloatingBundleTemplate::setHullHeight(this_00,fVar1);
  }
  return 0;
}


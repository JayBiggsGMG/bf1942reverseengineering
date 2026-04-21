// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08250330


/* dice::ref2::world::(anonymous namespace)::ConsoleClass86::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass86::executeObjectMethod(ConsoleClass86 *this)

{
  FloatingBundleTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass86)0x0;
    this_00 = (FloatingBundleTemplate *)getActiveTemplate(CID_FloatingBundleTemplate);
    FloatingBundleTemplate::setWaterHeight(this_00,fVar1);
  }
  return 0;
}


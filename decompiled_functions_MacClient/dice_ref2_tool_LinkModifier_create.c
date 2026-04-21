/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::create
 * Entry: 001d2a08
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::create() */

void __thiscall dice::ref2::tool::LinkModifier::create(LinkModifier *this)

{
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  (**(code **)(*(int *)this + 8))();
  createLinkVB(this);
  return;
}



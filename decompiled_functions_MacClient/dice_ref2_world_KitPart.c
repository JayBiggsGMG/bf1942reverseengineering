/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPart::KitPart
 * Entry: 000f3c40
 * Naming: semantic
 */


/* dice::ref2::world::KitPart::KitPart(dice::ref2::world::KitPartTemplate const*) */

void __thiscall dice::ref2::world::KitPart::KitPart(KitPart *this,KitPartTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00967bf8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00967cb8;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundle::FloatingBundle
 * Entry: 00042010
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundle::FloatingBundle(dice::ref2::world::FloatingBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::FloatingBundle::FloatingBundle
          (FloatingBundle *this,FloatingBundleTemplate *param_1)

{
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f34fc;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f35bc;
  *(float *)(this + 0x14c) = 0.0;
  return;
}



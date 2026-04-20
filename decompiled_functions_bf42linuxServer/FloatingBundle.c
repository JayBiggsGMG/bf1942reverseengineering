// Original: FloatingBundle
// Cleaned: FloatingBundle
// Address: 0x08247170


/* dice::ref2::world::FloatingBundle::FloatingBundle(dice::ref2::world::FloatingBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::FloatingBundle::FloatingBundle
          (FloatingBundle *this,FloatingBundleTemplate *param_1)

{
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d99e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d9ad4;
  *(undefined4 *)(this + 0x144) = 0;
  return;
}


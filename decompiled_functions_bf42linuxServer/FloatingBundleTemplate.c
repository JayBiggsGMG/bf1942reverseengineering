// Original: FloatingBundleTemplate
// Cleaned: FloatingBundleTemplate
// Address: 0x082478F0


/* dice::ref2::world::FloatingBundleTemplate::FloatingBundleTemplate() */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::FloatingBundleTemplate(FloatingBundleTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d9b08;
  *(undefined ***)(this + 4) = &PTR_addRef_086d9bac;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d9bc4;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0x3f800000;
  *(undefined4 *)(this + 0x1b8) = 0x41200000;
  *(undefined4 *)(this + 0x1bc) = 0x41200000;
  *(undefined4 *)(this + 0x1c0) = 0x43c80000;
  *(undefined4 *)(this + 0x1c4) = 0x3f800000;
  return;
}


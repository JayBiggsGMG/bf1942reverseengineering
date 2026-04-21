// Original: RotationalBundle
// Cleaned: RotationalBundle
// Address: 0x081DE380


/* dice::ref2::world::RotationalBundle::RotationalBundle(dice::ref2::world::RotationalBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::RotationalBundle::RotationalBundle
          (RotationalBundle *this,RotationalBundleTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined ***)this = &PTR_addRef_086d2908;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d29f4;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0x3f800000;
  this[0x140] = (RotationalBundle)0x1;
  this[0x141] = (RotationalBundle)0x0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,8,0);
  return;
}


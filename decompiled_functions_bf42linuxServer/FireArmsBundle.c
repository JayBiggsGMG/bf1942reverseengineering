// Original: FireArmsBundle
// Cleaned: FireArmsBundle
// Address: 0x08297890


/* dice::ref2::world::FireArmsBundle::FireArmsBundle(dice::ref2::world::FireArmsBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::FireArmsBundle::FireArmsBundle
          (FireArmsBundle *this,FireArmsBundleTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086deb48;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dec48;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  return;
}


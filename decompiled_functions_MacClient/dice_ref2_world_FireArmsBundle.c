/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::FireArmsBundle
 * Entry: 000eece8
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::FireArmsBundle(dice::ref2::world::FireArmsBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::FireArmsBundle::FireArmsBundle
          (FireArmsBundle *this,FireArmsBundleTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fd968;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fda28;
  *(undefined4 *)(this + 0x10c) = 0;
  *(float *)(this + 0x110) = 0.0;
  *(float *)(this + 0x114) = 0.0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  return;
}



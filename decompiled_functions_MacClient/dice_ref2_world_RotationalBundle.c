/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::RotationalBundle
 * Entry: 0018f9f4
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::RotationalBundle(dice::ref2::world::RotationalBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::RotationalBundle::RotationalBundle
          (RotationalBundle *this,RotationalBundleTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_0090caf0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_0090cbb0;
  *(float *)(this + 0x10c) = 0.0;
  *(float *)(this + 0x110) = 0.0;
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x11c) = 0.0;
  *(float *)(this + 0x120) = 0.0;
  *(float *)(this + 0x124) = 0.0;
  *(float *)(this + 0x128) = 0.0;
  *(float *)(this + 300) = 0.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 0.0;
  *(float *)(this + 0x144) = 1.0;
  this[0x148] = (RotationalBundle)0x1;
  this[0x149] = (RotationalBundle)0x0;
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  (**(code **)(*(int *)this + 0x24))(this,8,0);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::AreaObject
 * Entry: 000ca4ac
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::AreaObject(dice::ref2::world::AreaObjectTemplate const*) */

void __thiscall
dice::ref2::world::AreaObject::AreaObject(AreaObject *this,AreaObjectTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008fb948;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fba08;
  (**(code **)(*(int *)this + 0x24))(this,0x4000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x40000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x800,0);
  (**(code **)(*(int *)this + 0x24))(this,2,0);
  *(AreaObjectTemplate **)(this + 0x10c) = param_1;
  *(float *)(this + 0x110) = 1.0;
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x11c) = 0.0;
  *(float *)(this + 0x120) = 0.0;
  *(float *)(this + 0x124) = 1.0;
  *(float *)(this + 0x128) = 0.0;
  *(float *)(this + 300) = 0.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x138) = 1.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 0.0;
  *(float *)(this + 0x144) = 0.0;
  *(float *)(this + 0x148) = 0.0;
  *(float *)(this + 0x14c) = 1.0;
  *(undefined4 *)(this + 0x150) = 0;
  *(AreaObject **)(bf::setup + 0x4c) = this;
  return;
}



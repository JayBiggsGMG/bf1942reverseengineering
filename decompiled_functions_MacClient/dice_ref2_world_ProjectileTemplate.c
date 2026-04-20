/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::ProjectileTemplate
 * Entry: 0015ce14
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::ProjectileTemplate() */

void __thiscall dice::ref2::world::ProjectileTemplate::ProjectileTemplate(ProjectileTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00908a40;
  *(undefined ***)(this + 4) = &PTR_addRef_00908aa0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00908afc;
  this[0x18d] = (ProjectileTemplate)0x0;
  this[399] = (ProjectileTemplate)0x0;
  *(float *)(this + 400) = 2.0;
  *(float *)(this + 0x194) = 10.0;
  *(float *)(this + 0x198) = 1.0;
  *(float *)(this + 0x19c) = 0.2;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(float *)(this + 0x1a4) = 1.0;
  *(float *)(this + 0x1a8) = -1.0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(float *)(this + 0x1d0) = 1.0;
  *(float *)(this + 0x1d4) = 0.0;
  this[0x1d8] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x1dc) = 0x759dc150;
  *(float *)(this + 0x1e0) = 10.0;
  *(float *)(this + 0x1e4) = 1.0;
  *(float *)(this + 0x1e8) = 0.0;
  *(float *)(this + 0x1ec) = 0.0;
  *(float *)(this + 0x1f0) = -1.0;
  this[500] = (ProjectileTemplate)0x0;
  this[0x1f5] = (ProjectileTemplate)0x0;
  this[0x1f6] = (ProjectileTemplate)0x0;
  this[0x1f7] = (ProjectileTemplate)0x1;
  this[0x1f8] = (ProjectileTemplate)0x0;
  this[0x1f9] = (ProjectileTemplate)0x0;
  this[0x1fa] = (ProjectileTemplate)0x0;
  this[0x1fb] = (ProjectileTemplate)0x0;
  this[0x1fc] = (ProjectileTemplate)0x1;
  *(float *)(this + 0x200) = 150.0;
  *(float *)(this + 0x204) = 1.0;
  *(undefined4 *)(this + 0x208) = 0xffffffff;
  *(undefined4 *)(this + 0x20c) = 0;
  this[0x211] = (ProjectileTemplate)0x0;
  *(float *)(this + 0x214) = 0.0;
  *(float *)(this + 0x218) = -1.0;
  *(float *)(this + 0x21c) = -1.0;
  this[0x220] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x224) = 0xffffffff;
  (**(code **)(*(int *)this + 0x24))(this,0x42,0);
  *(undefined4 *)(this + 0x1cc) = 1;
  *(float *)(this + 0x1d0) = 3.0;
  *(float *)(this + 0x1d4) = 0.0;
  this[0x1d8] = (ProjectileTemplate)0x0;
  *(uint *)(this + 0xb0) = *(uint *)(this + 0xb0) | 8;
  this[0xa8] = (ProjectileTemplate)((byte)this[0xa8] & 0xf0 | 0xf);
  *(float *)(this + 0x7c) = 0.0;
  return;
}



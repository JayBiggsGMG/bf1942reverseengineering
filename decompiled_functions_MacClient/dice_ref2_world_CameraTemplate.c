/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CameraTemplate::CameraTemplate
 * Entry: 001679dc
 * Naming: semantic
 */


/* dice::ref2::world::CameraTemplate::CameraTemplate() */

void __thiscall dice::ref2::world::CameraTemplate::CameraTemplate(CameraTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_009093f0;
  *(undefined ***)(this + 4) = &PTR_addRef_00909450;
  *(undefined ***)(this + 0x178) = &PTR_addRef_009094ac;
  *(undefined4 *)(this + 0x1f0) = 0xffffffff;
  this[500] = (CameraTemplate)0x0;
  *(undefined4 *)(this + 0x1f8) = 0;
  this[0x1fc] = (CameraTemplate)0x1;
  this[0x1fd] = (CameraTemplate)0x1;
  this[0x1fe] = (CameraTemplate)0x1;
  this[0x1ff] = (CameraTemplate)0x0;
  this[0x200] = (CameraTemplate)0x0;
  this[0x201] = (CameraTemplate)0x1;
  this[0x202] = (CameraTemplate)0x0;
  *(float *)(this + 0x204) = 0.0;
  *(float *)(this + 0x208) = 0.0;
  *(float *)(this + 0x20c) = 0.0;
  return;
}



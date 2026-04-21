// Original: CameraTemplate
// Cleaned: CameraTemplate
// Address: 0x081B3C90


/* dice::ref2::world::CameraTemplate::CameraTemplate() */

void __thiscall dice::ref2::world::CameraTemplate::CameraTemplate(CameraTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ce3a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ce44c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ce464;
  *(undefined4 *)(this + 0x1b0) = 0xffffffff;
  this[0x1b4] = (CameraTemplate)0x0;
  *(undefined4 *)(this + 0x1b8) = 0;
  this[0x1bc] = (CameraTemplate)0x1;
  this[0x1bd] = (CameraTemplate)0x1;
  this[0x1be] = (CameraTemplate)0x1;
  this[0x1bf] = (CameraTemplate)0x0;
  this[0x1c0] = (CameraTemplate)0x0;
  this[0x1c1] = (CameraTemplate)0x1;
  this[0x1c2] = (CameraTemplate)0x0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  return;
}


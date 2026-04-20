// Original: WingTemplate
// Cleaned: WingTemplate
// Address: 0x082584A0


/* dice::ref2::world::WingTemplate::WingTemplate() */

void __thiscall dice::ref2::world::WingTemplate::WingTemplate(WingTemplate *this)

{
  RotationalBundleTemplate::RotationalBundleTemplate((RotationalBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086db848;
  *(undefined ***)(this + 4) = &PTR_addRef_086db8ec;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086db904;
  *(undefined4 *)(this + 0x1b0) = 0x3f800000;
  *(undefined4 *)(this + 0x1b4) = 0x3dcccccd;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  this[0x1c8] = (WingTemplate)0x0;
  *(undefined4 *)(this + 0x1cc) = 0x409d1eb8;
  *(undefined4 *)(this + 0x1d0) = 0x3f800000;
  return;
}


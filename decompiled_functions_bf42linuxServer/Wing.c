// Original: Wing
// Cleaned: Wing
// Address: 0x08257660


/* dice::ref2::world::Wing::Wing(dice::ref2::world::WingTemplate const*) */

void __thiscall dice::ref2::world::Wing::Wing(Wing *this,WingTemplate *param_1)

{
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086db728;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086db814;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(param_1 + 0x1b4);
  return;
}


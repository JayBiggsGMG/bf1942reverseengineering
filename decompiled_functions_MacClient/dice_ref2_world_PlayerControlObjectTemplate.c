/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate
 * Entry: 00159074
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate() */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::PlayerControlObjectTemplate
          (PlayerControlObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined **)(this + 400) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_009084c0;
  *(undefined ***)(this + 4) = &PTR_addRef_00908520;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090857c;
  *(undefined ***)(this + 400) = &PTR_addRef_009086c4;
  *(undefined4 *)(this + 0x194) = 1;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1b8) = 0.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1c0) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1c8) = 1.0;
  *(float *)(this + 0x1cc) = 999999.0;
  this[0x1d0] = (PlayerControlObjectTemplate)0x0;
  this[0x1d1] = (PlayerControlObjectTemplate)0x0;
  this[0x1d2] = (PlayerControlObjectTemplate)0x0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(undefined4 *)(this + 0x1e0) = 0xffffffff;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0xffffffff;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  std::string::string((string *)(this + 500),"");
  *(undefined4 *)(this + 0x200) = 0;
  std::string::string((string *)(this + 0x204),"");
  *(undefined4 *)(this + 0x210) = 0;
  this[0x214] = (PlayerControlObjectTemplate)0x0;
  *(undefined4 *)(this + 0x218) = 0;
  std::string::string((string *)(this + 0x21c),"hk.tga");
  std::string::string((string *)(this + 0x228),"");
  *(undefined8 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0x14;
  *(undefined4 *)(this + 0x244) = 0x2f;
  std::string::string((string *)(this + 0x248),"Minimap/minimap_icon_common_16x16.tga");
  *(undefined4 *)(this + 0x254) = 0x10;
  this[600] = (PlayerControlObjectTemplate)0x0;
  this[0x259] = (PlayerControlObjectTemplate)0x0;
  this[0x25a] = (PlayerControlObjectTemplate)0x0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(float *)(this + 0x268) = 100.0;
  *(float *)(this + 0x26c) = 100.0;
  *(float *)(this + 0x270) = 100.0;
  *(float *)(this + 0x274) = 0.0;
  *(float *)(this + 0x278) = 0.0;
  *(float *)(this + 0x27c) = 0.0;
  *(float *)(this + 0x294) = -1.0;
  *(float *)(this + 0x29c) = 0.0;
  *(float *)(this + 0x2a0) = 0.0;
  *(float *)(this + 0x2a4) = 1.0;
  this[0x2a8] = (PlayerControlObjectTemplate)0x0;
  *(undefined4 *)(this + 0x2ac) = 0xffffffff;
  *(float *)(this + 0x2b0) = 0.0;
  *(float *)(this + 0x2b4) = 0.0;
  *(float *)(this + 0x2b8) = 0.0;
  *(float *)(this + 700) = -1.0;
  return;
}



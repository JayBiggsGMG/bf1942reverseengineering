/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::SimpleObjectTemplate
 * Entry: 00199e50
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::SimpleObjectTemplate() */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::SimpleObjectTemplate(SimpleObjectTemplate *this)

{
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  SimpleSoundTemplate::SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x38));
  *(undefined ***)this = &PTR_addRef_0090d000;
  *(undefined ***)(this + 4) = &PTR_addRef_0090d060;
  *(undefined4 *)(this + 0x54) = 1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 1.0;
  *(float *)(this + 0x90) = 0.0;
  *(float *)(this + 0x94) = 0.0;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 1.0;
  *(float *)(this + 0xa0) = 1.0;
  *(float *)(this + 0xa4) = 1.0;
  this[0xa8] = (SimpleObjectTemplate)((byte)this[0xa8] & 0x80 | 0x10);
  this[0xa9] = (SimpleObjectTemplate)0x1;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0xb8) = 10;
  *(undefined4 *)(this + 0xbc) = 10;
  *(undefined4 *)(this + 0xc0) = 0xffffffff;
  *(float *)(this + 0xc4) = 1.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.05;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0xf4] = (SimpleObjectTemplate)0x0;
  *(float *)(this + 0xf8) = 0.0;
  *(float *)(this + 0xfc) = 10.0;
  this[0x100] = (SimpleObjectTemplate)0x1;
  *(float *)(this + 0x104) = 8.0;
  this[0x108] = (SimpleObjectTemplate)0x0;
  *(float *)(this + 0x10c) = 0.0;
  *(float *)(this + 0x110) = 0.0;
  *(float *)(this + 0x114) = 15.0;
  *(float *)(this + 0x118) = 10.0;
  *(undefined4 *)(this + 0x11c) = 0xcc;
  *(float *)(this + 0x120) = 150.0;
  *(float *)(this + 0x124) = 1.0;
  *(float *)(this + 0x128) = 300.0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(float *)(this + 0x138) = 1.0;
  *(float *)(this + 0x13c) = 1.0;
  *(float *)(this + 0x140) = 1.0;
  this[0x144] = (SimpleObjectTemplate)0x0;
  this[0x145] = (SimpleObjectTemplate)0x0;
  this[0x146] = (SimpleObjectTemplate)0x0;
  this[0x147] = (SimpleObjectTemplate)0x0;
  this[0x148] = (SimpleObjectTemplate)0x0;
  *(float *)(this + 0x14c) = 0.0;
  *(float *)(this + 0x150) = 0.0;
  *(float *)(this + 0x154) = 0.0;
  *(float *)(this + 0x158) = 1.0;
  this[0x15c] = (SimpleObjectTemplate)0x0;
  *(float *)(this + 0x160) = 0.0;
  *(float *)(this + 0x164) = 1.0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(SimpleObjectTemplate **)(this + 0x170) = this + 0x16c;
  this[0x174] = (SimpleObjectTemplate)0x1;
  return;
}



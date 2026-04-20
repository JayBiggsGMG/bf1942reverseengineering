/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::init
 * Entry: 002ef6b8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::init() */

void __thiscall dice::ref2::geom::PatchShaderBuilder::init(PatchShaderBuilder *this)

{
  *(undefined8 *)(this + 0x90) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x98) = 0x3f800000;
  *(undefined8 *)(this + 0xa0) = 0x3f80000000000000;
  *(float *)(this + 0xa8) = 1.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 1.0;
  *(float *)(this + 0xc0) = 0.0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 1.0;
  *(float *)(this + 0xd4) = 0.0;
  *(float *)(this + 0xd8) = 0.0;
  *(float *)(this + 0xdc) = 0.0;
  *(float *)(this + 0xe0) = 0.0;
  *(float *)(this + 0xe4) = 1.0;
  *(float *)(this + 0xe8) = 1.0;
  *(float *)(this + 0xec) = 0.0;
  *(float *)(this + 0xf0) = 0.0;
  *(float *)(this + 0xf4) = 0.0;
  *(float *)(this + 0xf8) = 0.0;
  *(float *)(this + 0xfc) = 1.0;
  *(float *)(this + 0x100) = 0.0;
  *(float *)(this + 0x104) = 0.0;
  *(float *)(this + 0x108) = 0.0;
  *(float *)(this + 0x10c) = 0.0;
  *(float *)(this + 0x110) = 1.0;
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x11c) = 0.0;
  *(float *)(this + 0x120) = 0.0;
  *(float *)(this + 0x124) = 1.0;
  *(float *)(this + 0x128) = 1.0;
  *(float *)(this + 300) = 0.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 1.0;
  *(float *)(this + 0x140) = 0.0;
  *(float *)(this + 0x144) = 0.0;
  *(float *)(this + 0x148) = 0.0;
  *(float *)(this + 0x14c) = 0.0;
  *(float *)(this + 0x150) = 1.0;
  *(float *)(this + 0x154) = 0.0;
  *(float *)(this + 0x158) = 0.0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 0.0;
  *(float *)(this + 0x164) = 1.0;
  *(float *)(this + 0x168) = 1.0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x174) = 0.0;
  *(float *)(this + 0x178) = 0.0;
  *(float *)(this + 0x17c) = 1.0;
  *(float *)(this + 0x180) = 0.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 0.0;
  *(float *)(this + 0x18c) = 0.0;
  *(float *)(this + 400) = 1.0;
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 1.0;
  std::string::assign((string *)(this + 0x1a8),"texture/layer1");
  std::string::assign((string *)(this + 0x1b4),"texture/layer2");
  std::string::assign((string *)(this + 0x1c0),"texture/normalmap");
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0x78) = 1.0;
  *(float *)(this + 0x7c) = 1.0;
  *(float *)(this + 0x80) = 1.0;
  *(float *)(this + 0x48) = 1.0;
  (**(code **)(*(int *)this + 0x98))(this,1);
  selectRenderMethod(this);
  return;
}



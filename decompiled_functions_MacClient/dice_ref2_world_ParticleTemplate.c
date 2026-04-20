/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ParticleTemplate::ParticleTemplate
 * Entry: 000bdd68
 * Naming: semantic
 */


/* dice::ref2::world::ParticleTemplate::ParticleTemplate() */

void __thiscall dice::ref2::world::ParticleTemplate::ParticleTemplate(ParticleTemplate *this)

{
  ParticleTemplate *pPVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_008fb1c8;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb228;
  *(undefined4 *)(this + 0x38) = 1;
  iVar2 = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  lVar4 = 4;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (ParticleTemplate)0x0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(float *)(this + 0x60) = 10.0;
  *(float *)(this + 100) = 0.0;
  this[0x68] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x6c) = 0x759dc150;
  *(undefined4 *)(this + 0x70) = 0;
  *(float *)(this + 0x74) = 1.0;
  *(float *)(this + 0x78) = 0.0;
  this[0x7c] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x80) = 0x759dc150;
  *(undefined4 *)(this + 0x84) = 0;
  *(float *)(this + 0x88) = 1.0;
  *(float *)(this + 0x8c) = 0.0;
  this[0x90] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x94) = 0x759dc150;
  *(undefined4 *)(this + 0x98) = 0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0xa0) = 0.0;
  this[0xa4] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0xa8) = 0x759dc150;
  *(float *)(this + 0xac) = 1.0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  pPVar1 = this;
  do {
    iVar2 = iVar2 + 0x18;
    *(undefined4 *)(pPVar1 + 0xb0) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xb4) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xb8) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xbc) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xc0) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xc4) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 200) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xcc) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xd0) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xd4) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xd8) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xdc) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xe0) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xe4) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xe8) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xec) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xf0) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xf4) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xf8) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0xfc) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0x100) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0x104) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0x108) = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(pPVar1 + 0x10c) = *(undefined4 *)(this + 0xac);
    pPVar1 = pPVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 0xb0) = *(undefined4 *)(this + 0xac);
  iVar3 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar2 * 4 + 0xb4) = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(this + iVar2 * 4 + 0xb8) = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(this + iVar2 * 4 + 0xbc) = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(this + iVar2 * 4 + 0xc0) = *(undefined4 *)(this + 0xac);
  *(float *)(this + 0x254) = 1.0;
  *(undefined4 *)(this + 0x3ec) = 0;
  *(undefined4 *)(this + 0x3f0) = 0;
  *(undefined4 *)(this + 0x3f4) = 0;
  *(undefined4 *)(this + 0x3f8) = 0;
  pPVar1 = this;
  do {
    iVar3 = iVar3 + 0x18;
    *(undefined4 *)(pPVar1 + 600) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x25c) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x260) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x264) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x268) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x26c) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x270) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x274) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x278) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x27c) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x280) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x284) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x288) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x28c) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x290) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x294) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x298) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x29c) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2a0) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2a4) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2a8) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2ac) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2b0) = *(undefined4 *)(this + 0x254);
    *(undefined4 *)(pPVar1 + 0x2b4) = *(undefined4 *)(this + 0x254);
    pPVar1 = pPVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar3 * 4 + 600) = *(undefined4 *)(this + 0x254);
  iVar2 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar3 * 4 + 0x25c) = *(undefined4 *)(this + 0x254);
  *(undefined4 *)(this + iVar3 * 4 + 0x260) = *(undefined4 *)(this + 0x254);
  *(undefined4 *)(this + iVar3 * 4 + 0x264) = *(undefined4 *)(this + 0x254);
  *(undefined4 *)(this + iVar3 * 4 + 0x268) = *(undefined4 *)(this + 0x254);
  *(float *)(this + 0x3fc) = 1.0;
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x598) = 0;
  *(undefined4 *)(this + 0x59c) = 0;
  *(undefined4 *)(this + 0x5a0) = 0;
  pPVar1 = this;
  do {
    iVar2 = iVar2 + 0x18;
    *(undefined4 *)(pPVar1 + 0x400) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x404) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x408) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x40c) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x410) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x414) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x418) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x41c) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x420) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x424) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x428) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x42c) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x430) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x434) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x438) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x43c) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x440) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x444) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x448) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x44c) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x450) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x454) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x458) = *(undefined4 *)(this + 0x3fc);
    *(undefined4 *)(pPVar1 + 0x45c) = *(undefined4 *)(this + 0x3fc);
    pPVar1 = pPVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar2 * 4 + 0x400) = *(undefined4 *)(this + 0x3fc);
  iVar3 = 0;
  lVar4 = 4;
  *(undefined4 *)(this + iVar2 * 4 + 0x404) = *(undefined4 *)(this + 0x3fc);
  *(undefined4 *)(this + iVar2 * 4 + 0x408) = *(undefined4 *)(this + 0x3fc);
  *(undefined4 *)(this + iVar2 * 4 + 0x40c) = *(undefined4 *)(this + 0x3fc);
  *(undefined4 *)(this + iVar2 * 4 + 0x410) = *(undefined4 *)(this + 0x3fc);
  *(float *)(this + 0x5a4) = 1.0;
  *(undefined4 *)(this + 0x73c) = 0;
  *(undefined4 *)(this + 0x740) = 0;
  *(undefined4 *)(this + 0x744) = 0;
  *(undefined4 *)(this + 0x748) = 0;
  pPVar1 = this;
  do {
    iVar3 = iVar3 + 0x18;
    *(undefined4 *)(pPVar1 + 0x5a8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5ac) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5b0) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5b4) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5b8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5bc) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5c0) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5c4) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5c8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5cc) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5d0) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5d4) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5d8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5dc) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5e0) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5e4) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5e8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5ec) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5f0) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5f4) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5f8) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x5fc) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x600) = *(undefined4 *)(this + 0x5a4);
    *(undefined4 *)(pPVar1 + 0x604) = *(undefined4 *)(this + 0x5a4);
    pPVar1 = pPVar1 + 0x60;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(this + iVar3 * 4 + 0x5a8) = *(undefined4 *)(this + 0x5a4);
  *(undefined4 *)(this + iVar3 * 4 + 0x5ac) = *(undefined4 *)(this + 0x5a4);
  *(undefined4 *)(this + iVar3 * 4 + 0x5b0) = *(undefined4 *)(this + 0x5a4);
  *(undefined4 *)(this + iVar3 * 4 + 0x5b4) = *(undefined4 *)(this + 0x5a4);
  *(undefined4 *)(this + iVar3 * 4 + 0x5b8) = *(undefined4 *)(this + 0x5a4);
  (**(code **)(*(int *)this + 0x24))(this,0x40,0);
  return;
}



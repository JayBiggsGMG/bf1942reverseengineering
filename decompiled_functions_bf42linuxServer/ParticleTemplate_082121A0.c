// Original: ParticleTemplate
// Cleaned: ParticleTemplate
// Address: 0x082121A0


/* dice::ref2::world::ParticleTemplate::ParticleTemplate() */

void __thiscall dice::ref2::world::ParticleTemplate::ParticleTemplate(ParticleTemplate *this)

{
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d6948;
  *(undefined ***)(this + 4) = &PTR_addRef_086d69a8;
  *(undefined4 *)(this + 0x28) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined1 **)(this + 0x2c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x48) = 0x41200000;
  this[0x50] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x54) = 0x759dc150;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  this[100] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x68) = 0x759dc150;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  this[0x78] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x7c) = 0x759dc150;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x8c] = (ParticleTemplate)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x90) = 0x759dc150;
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x94),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x23c),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x3e4),1.0);
  OverTimeDistribution::OverTimeDistribution((OverTimeDistribution *)(this + 0x58c),1.0);
  ObjectTemplate::updateFlags((ObjectTemplate *)this,0x40,0);
  return;
}


// Original: ~SpriteParticleNew
// Cleaned: SpriteParticleNew
// Address: 0x08214F40


/* dice::ref2::world::SpriteParticleNew::~SpriteParticleNew() */

void __thiscall dice::ref2::world::SpriteParticleNew::~SpriteParticleNew(SpriteParticleNew *this)

{
  *(undefined ***)this = &PTR_addRef_086cdb08;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cdbcc;
  BObject<dice::ref2::world::IObject>::~BObject((BObject<dice::ref2::world::IObject> *)this);
  return;
}


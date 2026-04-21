// Original: addParticle
// Cleaned: addParticle
// Address: 0x082137A0


/* dice::ref2::world::SpriteParticleNew::addParticle(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float) */

void dice::ref2::world::SpriteParticleNew::addParticle(Vec3 *param_1,Vec3 *param_2,float param_3)

{
  if (*(Vec3 **)(param_1 + 0xd8) == (Vec3 *)0x0) {
    return;
  }
  geom::ParticleSystem::addParticle(*(Vec3 **)(param_1 + 0xd8),param_2,param_3);
  return;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNew::addParticle
 * Entry: 000bf630
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNew::addParticle(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float) */

void dice::ref2::world::SpriteParticleNew::addParticle(Vec3 *param_1,Vec3 *param_2,float param_3)

{
  if (*(Vec3 **)(param_1 + 0xe0) != (Vec3 *)0x0) {
    geom::ParticleSystem::addParticle(*(Vec3 **)(param_1 + 0xe0),param_2,param_3);
  }
  return;
}



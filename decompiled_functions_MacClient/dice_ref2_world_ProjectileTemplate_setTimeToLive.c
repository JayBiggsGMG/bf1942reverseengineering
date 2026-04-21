/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::setTimeToLive
 * Entry: 008237dc
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::setTimeToLive(dice::ref2::RandomDistribution const&) */

void __thiscall
dice::ref2::world::ProjectileTemplate::setTimeToLive
          (ProjectileTemplate *this,RandomDistribution *param_1)

{
  RandomDistribution::operator=((RandomDistribution *)(this + 0x1cc),param_1);
  return;
}



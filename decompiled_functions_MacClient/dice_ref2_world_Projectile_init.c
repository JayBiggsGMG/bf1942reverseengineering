/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::init
 * Entry: 0015b898
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::init() */

void __thiscall dice::ref2::world::Projectile::init(Projectile *this)

{
  SimpleObject::init((SimpleObject *)this);
  if (*(int *)(this + 0x68) != 0) {
    this[0x115] = (Projectile)0x1;
  }
  return;
}



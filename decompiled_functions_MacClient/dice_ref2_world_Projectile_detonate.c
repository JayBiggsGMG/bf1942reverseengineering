/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::detonate
 * Entry: 0015ba6c
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::detonate() */

void __thiscall dice::ref2::world::Projectile::detonate(Projectile *this)

{
  if (this[0x115] == (Projectile)0x0) {
    this[0x115] = (Projectile)0x1;
    this[0x116] = (Projectile)0x1;
    startEndEffect(this);
    if (*(char *)(*(int *)(this + 0x4c) + 0x220) != '\0') {
      (**(code **)(*objectManager + 0x9c))(objectManager,this);
    }
    if (*(int *)(this + 0x68) == 0) {
      resetProjectile(this);
    }
    else {
      (**(code **)(*objectManager + 200))(0x3fc99999a0000000,objectManager,this,0x18);
    }
    if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*bf::ai::IAICollisionHandler::instance + 0xc))
                (bf::ai::IAICollisionHandler::instance,this);
    }
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::handleMessage
 * Entry: 0015be04
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Projectile::handleMessage(Projectile *param_1,int param_2)

{
  if (param_2 == 0x18) {
    resetProjectile(param_1);
  }
  else if ((param_1[0x115] == (Projectile)0x0) && (param_2 == 0x16)) {
    if (*(char *)(*(int *)(param_1 + 0x4c) + 0x1f5) == '\0') {
      resetProjectile(param_1);
    }
    else {
      detonate(param_1);
    }
  }
  return;
}



// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08325960


/* dice::ref2::world::Projectile::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Projectile::handleMessage(Projectile *param_1,int param_2)

{
  if (param_2 == 0x18) {
    resetProjectile();
    return;
  }
  if ((param_1[0x10d] == (Projectile)0x0) && (param_2 == 0x16)) {
    if (*(char *)(*(int *)(param_1 + 0x4c) + 0x1a5) == '\0') {
      resetProjectile();
    }
    else {
      detonate(param_1);
    }
  }
  return;
}


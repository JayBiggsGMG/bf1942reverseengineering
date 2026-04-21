// Original: ~Projectile
// Cleaned: Projectile
// Address: 0x08325050


/* dice::ref2::world::Projectile::~Projectile() */

void __thiscall dice::ref2::world::Projectile::~Projectile(Projectile *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


// Original: init
// Cleaned: init
// Address: 0x083254D0


/* dice::ref2::world::Projectile::init() */

int __thiscall dice::ref2::world::Projectile::init(Projectile *this,EVP_PKEY_CTX *ctx)

{
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  if (*(int *)(this + 0x68) != 0) {
    this[0x10d] = (Projectile)0x1;
  }
  return *(int *)(this + 0x68);
}


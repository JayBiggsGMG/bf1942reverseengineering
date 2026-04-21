// Original: init
// Cleaned: init
// Address: 0x0817AF80


/* dice::ref2::world::Armor::init(dice::ref2::world::IObject*) */

int __thiscall dice::ref2::world::Armor::init(Armor *this,EVP_PKEY_CTX *ctx)

{
  *(EVP_PKEY_CTX **)(this + 0x34) = ctx;
  return (int)this;
}


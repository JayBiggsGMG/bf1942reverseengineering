// Original: init
// Cleaned: init
// Address: 0x0819A720


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::init() */

int __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::init
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BObject<dice::ref2::world::IPlayerObject>::init
                    ((BObject<dice::ref2::world::IPlayerObject> *)this,ctx);
  return iVar1;
}


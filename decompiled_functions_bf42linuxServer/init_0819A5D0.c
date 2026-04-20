// Original: init
// Cleaned: init
// Address: 0x0819A5D0


/* dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::init() */

int __thiscall
dice::ref2::world::BPlayerObject<dice::ref2::world::IPlayerObject>::init
          (BPlayerObject<dice::ref2::world::IPlayerObject> *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  BCompositeObject<dice::ref2::world::IPlayerObject>::init
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,in_stack_ffffffe8);
  iVar1 = 0;
  if (*(int *)(this + 0x4c) != 0) {
    iVar1 = (**(code **)(*(int *)this + 0xcc))(this);
  }
  return iVar1;
}


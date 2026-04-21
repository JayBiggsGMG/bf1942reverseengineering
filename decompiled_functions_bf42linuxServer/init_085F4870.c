// Original: init
// Cleaned: init
// Address: 0x085F4870


/* dice::bf::ai::WeaponBundleKnown::init() */

int __thiscall dice::bf::ai::WeaponBundleKnown::init(WeaponBundleKnown *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  WeaponBundle::init((WeaponBundle *)this,in_stack_ffffffe8);
  iVar1 = (**(code **)(*(int *)this + 0x24))(this);
  return iVar1;
}


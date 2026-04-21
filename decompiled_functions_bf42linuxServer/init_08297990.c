// Original: init
// Cleaned: init
// Address: 0x08297990


/* dice::ref2::world::FireArmsBundle::init() */

int __thiscall dice::ref2::world::FireArmsBundle::init(FireArmsBundle *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  piVar1 = (int *)(**(code **)(*(int *)this + 0x28))(this,bf::ai::IID_IWeapon,bf::ai::IID_IWeapon);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  }
  return iVar2;
}


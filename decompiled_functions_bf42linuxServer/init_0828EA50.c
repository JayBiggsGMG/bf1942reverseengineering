// Original: init
// Cleaned: init
// Address: 0x0828EA50


/* dice::ref2::world::FireArms::init() */

int __thiscall dice::ref2::world::FireArms::init(FireArms *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  if (*(int *)(this + 0x1a0) != 0) {
    createAllDummyProjectiles(this);
  }
  if (*(int *)(this + 0x1a4) != 0) {
    createAllBarrels(this);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c));
  if (iVar1 == CID_HandFireArmsTemplate) {
    iVar2 = (**(code **)(*(int *)this + 0x7c))(this);
    iVar1 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      iVar1 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*(int **)(iVar2 + 0x4c));
      if (iVar1 == CID_FireArmsTemplate) {
        *(int *)(this + 0x2a4) = iVar2;
        return iVar1;
      }
    }
  }
  return iVar1;
}


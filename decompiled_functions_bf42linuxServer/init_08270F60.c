// Original: init
// Cleaned: init
// Address: 0x08270F60


/* dice::ref2::world::AreaObject::init() */

int __thiscall dice::ref2::world::AreaObject::init(AreaObject *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  iVar2 = SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  piVar1 = *(int **)(this + 0xf8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  return iVar2;
}


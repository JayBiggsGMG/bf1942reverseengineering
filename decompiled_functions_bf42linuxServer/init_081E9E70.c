// Original: init
// Cleaned: init
// Address: 0x081E9E70


/* dice::ref2::world::Emitter::init() */

int __thiscall dice::ref2::world::Emitter::init(Emitter *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  iVar1 = *(int *)(this + 0x4c);
  if ((*(char *)(iVar1 + 0x13c) != '\0') && (iVar1 = *(int *)(this + 0x50), iVar1 == 0)) {
    iVar1 = (**(code **)(*(int *)this + 0x9c))(this,0,0,0);
  }
  return iVar1;
}


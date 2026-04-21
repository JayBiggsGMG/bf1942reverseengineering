// Original: init
// Cleaned: init
// Address: 0x08298AD0


/* dice::ref2::world::Flag::init() */

int __thiscall dice::ref2::world::Flag::init(Flag *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  iVar1 = (**(code **)(*objectManager + 0x80))(objectManager,this);
  return iVar1;
}


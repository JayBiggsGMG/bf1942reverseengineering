// Original: init
// Cleaned: init
// Address: 0x0831A840


/* dice::ref2::world::ObjectSpawner::init() */

int __thiscall dice::ref2::world::ObjectSpawner::init(ObjectSpawner *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  iVar1 = (**(code **)(*objectManager + 0xa0))(objectManager,this);
  this[0x15c] = SUB41(iVar1,0);
  return iVar1;
}


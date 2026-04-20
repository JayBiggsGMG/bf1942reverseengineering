// Original: init
// Cleaned: init
// Address: 0x0832A7B0


/* dice::ref2::world::SupplyDepot::init() */

int __thiscall dice::ref2::world::SupplyDepot::init(SupplyDepot *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  iVar1 = (**(code **)(*objectManager + 0xac))(objectManager,this);
  return iVar1;
}


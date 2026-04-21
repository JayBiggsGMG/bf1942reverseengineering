// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08299AE0


/* dice::ref2::world::ItemTemplate::queryImplementation(unsigned int) */

ItemTemplate * __thiscall
dice::ref2::world::ItemTemplate::queryImplementation(ItemTemplate *this,uint param_1)

{
  ItemTemplate *pIVar1;
  
  if (param_1 != CID_ItemTemplate) {
    pIVar1 = (ItemTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pIVar1;
  }
  return this;
}


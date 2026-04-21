// Original: ~Item
// Cleaned: Item
// Address: 0x0829CFA0


/* dice::ref2::world::Item::~Item() */

void __thiscall dice::ref2::world::Item::~Item(Item *this)

{
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df760;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


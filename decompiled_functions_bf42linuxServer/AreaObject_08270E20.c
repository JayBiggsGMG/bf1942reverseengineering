// Original: ~AreaObject
// Cleaned: AreaObject
// Address: 0x08270E20


/* dice::ref2::world::AreaObject::~AreaObject() */

void __thiscall dice::ref2::world::AreaObject::~AreaObject(AreaObject *this)

{
  int iVar1;
  
  iVar1 = bf::setup;
  *(undefined ***)this = &PTR_addRef_086dc7c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc8b4;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


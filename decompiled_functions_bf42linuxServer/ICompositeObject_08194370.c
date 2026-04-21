// Original: ~ICompositeObject
// Cleaned: ICompositeObject
// Address: 0x08194370


/* dice::ref2::world::ICompositeObject::~ICompositeObject() */

void __thiscall dice::ref2::world::ICompositeObject::~ICompositeObject(ICompositeObject *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd208;
  IObject::~IObject((IObject *)this);
  operator_delete(this);
  return;
}


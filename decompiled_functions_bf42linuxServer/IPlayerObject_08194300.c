// Original: ~IPlayerObject
// Cleaned: IPlayerObject
// Address: 0x08194300


/* dice::ref2::world::IPlayerObject::~IPlayerObject() */

void __thiscall dice::ref2::world::IPlayerObject::~IPlayerObject(IPlayerObject *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd148;
  ICompositeObject::~ICompositeObject((ICompositeObject *)this);
  operator_delete(this);
  return;
}


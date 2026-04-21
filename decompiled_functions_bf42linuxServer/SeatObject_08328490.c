// Original: ~SeatObject
// Cleaned: SeatObject
// Address: 0x08328490


/* dice::ref2::world::SeatObject::~SeatObject() */

void __thiscall dice::ref2::world::SeatObject::~SeatObject(SeatObject *this)

{
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ed138;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


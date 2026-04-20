// Original: ~DummyObject
// Cleaned: DummyObject
// Address: 0x084A6240


/* dice::bf::ai::DummyObject::~DummyObject() */

void __thiscall dice::bf::ai::DummyObject::~DummyObject(DummyObject *this)

{
  *(undefined ***)this = &PTR_addRef_086fd508;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086fd5f4;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


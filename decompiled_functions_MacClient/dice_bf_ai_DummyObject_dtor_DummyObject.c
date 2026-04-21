/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObject::~DummyObject
 * Entry: 008e8154
 * Naming: semantic
 */


/* dice::bf::ai::DummyObject::~DummyObject() */

void __thiscall dice::bf::ai::DummyObject::~DummyObject(DummyObject *this)

{
  *(undefined ***)this = &PTR_addRef_00973a8c;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00973b4c;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}



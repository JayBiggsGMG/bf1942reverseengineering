// Original: DummyObject
// Cleaned: DummyObject
// Address: 0x084A5E60


/* dice::bf::ai::DummyObject::DummyObject(dice::bf::ai::DummyObjectTemplate const*) */

void __thiscall
dice::bf::ai::DummyObject::DummyObject(DummyObject *this,DummyObjectTemplate *param_1)

{
  ref2::world::SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086fd508;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086fd5f4;
  *(undefined4 *)(this + 0x104) = 1;
  return;
}


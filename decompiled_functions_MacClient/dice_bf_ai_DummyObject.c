/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObject::DummyObject
 * Entry: 0071d390
 * Naming: semantic
 */


/* dice::bf::ai::DummyObject::DummyObject(dice::bf::ai::DummyObjectTemplate const*) */

void __thiscall
dice::bf::ai::DummyObject::DummyObject(DummyObject *this,DummyObjectTemplate *param_1)

{
  ref2::world::SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00973a8c;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00973b4c;
  *(undefined4 *)(this + 0x10c) = 1;
  return;
}



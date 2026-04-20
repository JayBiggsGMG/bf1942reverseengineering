/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObject::queryInterface
 * Entry: 008e8344
 * Naming: semantic
 */


/* dice::bf::ai::DummyObject::queryInterface(unsigned int) const */

DummyObject * __thiscall dice::bf::ai::DummyObject::queryInterface(DummyObject *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) {
    this = (DummyObject *)0x0;
  }
  return this;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObject::addRef
 * Entry: 008e83e4
 * Naming: semantic
 */


/* dice::bf::ai::DummyObject::addRef() */

longlong __thiscall dice::bf::ai::DummyObject::addRef(DummyObject *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x10c);
  *(int *)(this + 0x10c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}



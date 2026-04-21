/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObjectTemplate::addRef
 * Entry: 008e858c
 * Naming: semantic
 */


/* dice::bf::ai::DummyObjectTemplate::addRef() */

longlong __thiscall dice::bf::ai::DummyObjectTemplate::addRef(DummyObjectTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x178);
  *(int *)(this + 0x178) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}



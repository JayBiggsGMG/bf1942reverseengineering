/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObject::release
 * Entry: 008e8394
 * Naming: semantic
 */


/* dice::bf::ai::DummyObject::release() */

longlong __thiscall dice::bf::ai::DummyObject::release(DummyObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10c) - 1;
  *(int *)(this + 0x10c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DummyObject *)0x0)) {
    (**(code **)(*(int *)this + 0xac))();
  }
  return lVar1;
}



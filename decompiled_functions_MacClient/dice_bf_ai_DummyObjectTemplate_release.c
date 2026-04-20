/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObjectTemplate::release
 * Entry: 008e853c
 * Naming: semantic
 */


/* dice::bf::ai::DummyObjectTemplate::release() */

longlong __thiscall dice::bf::ai::DummyObjectTemplate::release(DummyObjectTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x178) - 1;
  *(int *)(this + 0x178) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DummyObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}



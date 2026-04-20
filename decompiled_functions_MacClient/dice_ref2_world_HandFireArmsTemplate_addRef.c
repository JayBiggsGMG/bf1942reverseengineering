/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::addRef
 * Entry: 0081fad8
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::addRef() */

longlong __thiscall dice::ref2::world::HandFireArmsTemplate::addRef(HandFireArmsTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x3fc);
  *(int *)(this + 0x3fc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArmsTemplate::release
 * Entry: 0081fa88
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArmsTemplate::release() */

longlong __thiscall dice::ref2::world::HandFireArmsTemplate::release(HandFireArmsTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x3fc) - 1;
  *(int *)(this + 0x3fc) = (int)lVar1;
  if ((lVar1 == 0) && (this != (HandFireArmsTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemTemplate::release
 * Entry: 0081ed44
 * Naming: semantic
 */


/* dice::ref2::world::ItemTemplate::release() */

longlong __thiscall dice::ref2::world::ItemTemplate::release(ItemTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x194) - 1;
  *(int *)(this + 0x194) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ItemTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}



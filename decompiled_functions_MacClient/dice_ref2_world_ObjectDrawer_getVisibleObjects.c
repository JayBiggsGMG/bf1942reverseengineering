/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::getVisibleObjects
 * Entry: 00832744
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::getVisibleObjects(int) */

longlong __thiscall
dice::ref2::world::ObjectDrawer::getVisibleObjects(ObjectDrawer *this,int param_1)

{
  if (param_1 != 0) {
    return (longlong)(int)this + 0x34;
  }
  return (longlong)(int)this + 0x28;
}



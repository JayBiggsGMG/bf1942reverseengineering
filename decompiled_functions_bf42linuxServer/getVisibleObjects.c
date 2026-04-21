// Original: getVisibleObjects
// Cleaned: getVisibleObjects
// Address: 0x0819FBE0


/* dice::ref2::world::ObjectDrawer::getVisibleObjects(int) */

ObjectDrawer * __thiscall
dice::ref2::world::ObjectDrawer::getVisibleObjects(ObjectDrawer *this,int param_1)

{
  ObjectDrawer *pOVar1;
  
  if (param_1 == 0) {
    pOVar1 = this + 0x28;
  }
  else {
    pOVar1 = this + 0x34;
  }
  return pOVar1;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::drawSingle
 * Entry: 001a093c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::drawSingle(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::drawSingle(ObjectDrawer *this,IObject *param_1)

{
  addChilds(this,param_1);
  draw(this);
  return;
}



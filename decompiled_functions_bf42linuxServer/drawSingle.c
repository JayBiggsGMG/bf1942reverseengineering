// Original: drawSingle
// Cleaned: drawSingle
// Address: 0x0819F470


/* dice::ref2::world::ObjectDrawer::drawSingle(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::drawSingle(ObjectDrawer *this,IObject *param_1)

{
  addChilds(this,param_1);
  draw(this);
  return;
}


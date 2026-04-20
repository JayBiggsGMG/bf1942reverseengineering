// Original: setActiveObject
// Cleaned: setActiveObject
// Address: 0x081AA340


/* dice::ref2::world::ObjectManager::setActiveObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::setActiveObject(ObjectManager *this,IObject *param_1)

{
  *(IObject **)(this + 0x1c) = param_1;
  return;
}


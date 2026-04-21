// Original: unregisterObject
// Cleaned: unregisterObject
// Address: 0x081A25A0


/* dice::ref2::world::ObjectManager::unregisterObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::unregisterObject(ObjectManager *this,IObject *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(this + 0x88);
  for (piVar2 = *(int **)(this + 0x84); piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if ((IObject *)*piVar2 == param_1) {
      *piVar2 = 0;
    }
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::erase((uint *)(this + 0x94));
  return;
}


// Original: deleteAll
// Cleaned: deleteAll
// Address: 0x081DD090


/* dice::ref2::world::ObjectTemplateManager::deleteAll() */

void __thiscall dice::ref2::world::ObjectTemplateManager::deleteAll(ObjectTemplateManager *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x24);
  if (local_1c != *(int **)(this + 0x24)) {
    do {
      (**(code **)(*(int *)local_1c[2] + 4))((int *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x24));
  }
  Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
  clear((Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
         *)(this + 0x34));
  std::
  _List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
  ::clear((_List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
           *)(this + 0x24));
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Original: getRootObjective
// Cleaned: getRootObjective
// Address: 0x08318C60


/* dice::ref2::world::ObjectiveManager::getRootObjective(int) const */

undefined4 dice::ref2::world::ObjectiveManager::getRootObjective(int param_1)

{
  undefined4 uVar1;
  ObjectSpawner *pOVar2;
  int local_2c [7];
  uint local_10;
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
  ::find(&local_10);
  if (local_10 == *(uint *)(param_1 + 0xc)) {
    uVar1 = 0;
  }
  else {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>,std::_Select1st<std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>>>
    ::find((string *)local_2c);
    pOVar2 = (ObjectSpawner *)0x0;
    if (local_2c[0] != *(int *)(param_1 + 0x18)) {
      pOVar2 = *(ObjectSpawner **)(local_2c[0] + 0x14);
      if (pOVar2 == (ObjectSpawner *)0x0) {
        pOVar2 = (ObjectSpawner *)
                 getObjectiveSpawnerFromName
                           ((ObjectiveManager *)param_1,(string *)(local_2c[0] + 0x10));
        *(ObjectSpawner **)(local_2c[0] + 0x14) = pOVar2;
      }
    }
    uVar1 = getObjectiveFromSpawner((ObjectiveManager *)param_1,pOVar2);
  }
  return uVar1;
}


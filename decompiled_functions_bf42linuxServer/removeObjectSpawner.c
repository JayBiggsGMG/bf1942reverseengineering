// Original: removeObjectSpawner
// Cleaned: removeObjectSpawner
// Address: 0x0816F1E0


/* dice::bf::BFSpawnPointManager::removeObjectSpawner(dice::ref2::world::ObjectSpawner*) */

void __thiscall
dice::bf::BFSpawnPointManager::removeObjectSpawner(BFSpawnPointManager *this,ObjectSpawner *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint local_1c [4];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
  ::find(local_1c);
  if (local_1c[0] != *(uint *)(this + 0x40)) {
    for (piVar3 = (int *)**(undefined4 **)(local_1c[0] + 0x14);
        piVar3 != *(int **)(local_1c[0] + 0x14); piVar3 = (int *)*piVar3) {
      if (*(int *)(piVar3[2] + 0x48) == *(int *)(param_1 + 0x48)) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        std::__default_alloc_template<true,0>::deallocate(piVar3,0xc);
        return;
      }
    }
  }
  return;
}


// Original: remove
// Cleaned: remove
// Address: 0x0816EC80


/* dice::bf::BFSpawnPointManager::remove(dice::ref2::world::ISpawnPoint const*) */

int __thiscall dice::bf::BFSpawnPointManager::remove(BFSpawnPointManager *this,char *__filename)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_2c [4];
  int *local_1c;
  
  BFSpawnPoint::getGroup
            ((BFSpawnPoint *)((uint)(__filename + -0x104) & (__filename == (char *)0x0) - 1));
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
  ::find((uint *)local_2c);
  local_1c = local_2c[0];
  if (local_2c[0] != *(int **)(this + 0x4c)) {
    BFSpawnGroup::removeSpawnPoint((BFSpawnGroup *)local_2c[0][5],(ISpawnPoint *)__filename);
  }
  piVar1 = (int *)**(undefined4 **)(this + 0x3c);
  local_2c[0] = *(int **)(this + 0x3c);
  while( true ) {
    if (piVar1 == local_2c[0]) {
      return 0;
    }
    if (__filename == (char *)piVar1[2]) break;
    piVar1 = (int *)*piVar1;
  }
  piVar2 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  std::__default_alloc_template<true,0>::deallocate(piVar1,0xc);
  return (int)__filename;
}


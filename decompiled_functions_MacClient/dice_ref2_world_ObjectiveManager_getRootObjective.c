/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::getRootObjective
 * Entry: 001501b4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::getRootObjective(int) const */

undefined8 __thiscall
dice::ref2::world::ObjectiveManager::getRootObjective(ObjectiveManager *this,int param_1)

{
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar1;
  ObjectSpawner *pOVar4;
  int local_20;
  int local_1c;
  uint local_18 [6];
  
  local_20 = param_1;
  __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_18,(longlong)(int)this + 0xc,&local_20);
  if ((ulonglong)local_18[0] == ((longlong)(int)this + 0x10U & 0xffffffff)) {
    uVar1 = 0;
  }
  else {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::find<std::string>((string *)&local_1c);
    iVar2 = Metrowerks::details::
            compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>,std::__tree_anchor<std::allocator<std::__base_value_compare>>,1>
            ::second();
    if (local_1c == iVar2) {
      pOVar4 = (ObjectSpawner *)0x0;
    }
    else {
      if (*(int *)(local_1c + 0x18) == 0) {
        uVar3 = getObjectiveSpawnerFromName((string *)this);
        *(undefined4 *)(local_1c + 0x18) = uVar3;
      }
      pOVar4 = *(ObjectSpawner **)(local_1c + 0x18);
    }
    uVar1 = getObjectiveFromSpawner(this,pOVar4);
  }
  return uVar1;
}



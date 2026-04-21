/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjective::reset
 * Entry: 000e2074
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjective::reset() */

void __thiscall dice::ref2::world::CompositeObjective::reset(CompositeObjective *this)

{
  string *this_00;
  ObjectSpawner *pOVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  this[0x11c] = (CompositeObjective)0x0;
  *(float *)(this + 0x114) = 0.0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar3 = (ulonglong)*(uint *)(*(int *)(this + 0x4c) + 0x18c);
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
            (&local_1c,uVar3,uVar3 + (ulonglong)*(uint *)(*(int *)(this + 0x4c) + 400) * 0xc,
             local_20);
  for (iVar4 = local_1c; this_00 = objectiveManager, iVar4 != local_1c + local_18 * 0xc;
      iVar4 = iVar4 + 0xc) {
    pOVar1 = (ObjectSpawner *)ObjectiveManager::getObjectiveSpawnerFromName(objectiveManager);
    piVar2 = (int *)ObjectiveManager::getObjectiveFromSpawner((ObjectiveManager *)this_00,pOVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xfc))();
    }
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_1c);
  return;
}



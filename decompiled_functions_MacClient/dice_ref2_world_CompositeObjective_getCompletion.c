/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObjective::getCompletion
 * Entry: 000e2200
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObjective::getCompletion() const */

double __thiscall dice::ref2::world::CompositeObjective::getCompletion(CompositeObjective *this)

{
  string *this_00;
  ObjectSpawner *pOVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  
  *(float *)(this + 0x10c) = 0.0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar3 = (ulonglong)*(uint *)(*(int *)(this + 0x4c) + 0x18c);
  local_40 = (uint)local_40._1_3_;
  __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
            (&local_3c,uVar3,uVar3 + (ulonglong)*(uint *)(*(int *)(this + 0x4c) + 400) * 0xc,
             local_40);
  dVar6 = 0.0;
  dVar7 = 1.0;
  for (iVar4 = local_3c; this_00 = objectiveManager, iVar4 != local_3c + local_38 * 0xc;
      iVar4 = iVar4 + 0xc) {
    pOVar1 = (ObjectSpawner *)ObjectiveManager::getObjectiveSpawnerFromName(objectiveManager);
    piVar2 = (int *)ObjectiveManager::getObjectiveFromSpawner((ObjectiveManager *)this_00,pOVar1);
    if (piVar2 != (int *)0x0) {
      dVar5 = (double)(**(code **)(*piVar2 + 0x110))();
      dVar6 = (double)(float)(dVar6 + dVar7);
      *(float *)(this + 0x10c) = (float)((double)*(float *)(this + 0x10c) + dVar5);
    }
  }
  dVar7 = 0.0;
  if (dVar6 != 0.0) {
    dVar7 = (double)(float)((double)*(float *)(this + 0x10c) / dVar6);
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_3c);
  return dVar7;
}



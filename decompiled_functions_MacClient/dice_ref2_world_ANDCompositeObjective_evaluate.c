/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ANDCompositeObjective::evaluate
 * Entry: 000e240c
 * Naming: semantic
 */


/* dice::ref2::world::ANDCompositeObjective::evaluate(float) */

undefined8 dice::ref2::world::ANDCompositeObjective::evaluate(float param_1)

{
  string *this;
  int in_r3;
  ObjectSpawner *pOVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar3 = (ulonglong)*(uint *)(*(int *)(in_r3 + 0x4c) + 0x18c);
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
            ((double)param_1,&local_1c,uVar3,
             uVar3 + (ulonglong)*(uint *)(*(int *)(in_r3 + 0x4c) + 400) * 0xc,local_20);
  iVar2 = 0;
  cVar4 = '\0';
  iVar5 = local_1c;
  while( true ) {
    this = objectiveManager;
    if (iVar5 == local_1c + local_18 * 0xc) break;
    pOVar1 = (ObjectSpawner *)ObjectiveManager::getObjectiveSpawnerFromName(objectiveManager);
    iVar2 = ObjectiveManager::getObjectiveFromSpawner((ObjectiveManager *)this,pOVar1);
    if (iVar2 == 0) break;
    cVar4 = *(char *)(iVar2 + 0x11c);
    if (cVar4 == '\0') break;
    iVar5 = iVar5 + 0xc;
  }
  uVar6 = 0;
  if ((cVar4 != '\0') && (iVar2 != 0)) {
    uVar6 = 1;
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_1c);
  return uVar6;
}



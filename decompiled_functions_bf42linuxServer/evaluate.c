// Original: evaluate
// Cleaned: evaluate
// Address: 0x08289B20


/* dice::ref2::world::ANDCompositeObjective::evaluate(float) */

undefined4 dice::ref2::world::ANDCompositeObjective::evaluate(float param_1)

{
  ObjectiveManager *this;
  string *psVar1;
  string *psVar2;
  ObjectSpawner *pOVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  bool bVar7;
  undefined4 in_stack_ffffffb0;
  ushort uVar8;
  undefined4 local_44;
  char local_3d;
  
  uVar8 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
  iVar4 = *(int *)((int)param_1 + 0x4c);
  uVar5 = *(int *)(iVar4 + 0x148) - *(int *)(iVar4 + 0x144) >> 2;
  psVar1 = (string *)
           std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::allocate(uVar5);
  psVar2 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (*(undefined4 *)(iVar4 + 0x144),*(undefined4 *)(iVar4 + 0x148),psVar1,
                      (uint)uVar8 << 0x10);
  iVar4 = 0;
  local_3d = '\0';
  psVar6 = psVar1;
  while( true ) {
    this = objectiveManager;
    bVar7 = false;
    if (psVar6 != psVar2) {
      pOVar3 = (ObjectSpawner *)
               ObjectiveManager::getObjectiveSpawnerFromName(objectiveManager,psVar6);
      iVar4 = ObjectiveManager::getObjectiveFromSpawner(this,pOVar3);
      if ((iVar4 != 0) && (local_3d = *(char *)(iVar4 + 0x114), local_3d != '\0')) {
        bVar7 = true;
      }
    }
    if (!bVar7) break;
    psVar6 = psVar6 + 4;
  }
  local_44 = 0;
  psVar6 = psVar1;
  if ((local_3d != '\0') && (iVar4 != 0)) {
    local_44 = 1;
  }
  for (; psVar6 != psVar2; psVar6 = psVar6 + 4) {
    std::string::~string(psVar6);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (psVar1,(int)(uVar5 * 4) >> 2);
  return local_44;
}


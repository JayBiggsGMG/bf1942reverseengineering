// Original: reset
// Cleaned: reset
// Address: 0x082896C0


/* dice::ref2::world::CompositeObjective::reset() */

void __thiscall dice::ref2::world::CompositeObjective::reset(CompositeObjective *this)

{
  int iVar1;
  string *psVar2;
  ObjectiveManager *this_00;
  string *psVar3;
  ObjectSpawner *pOVar4;
  int *piVar5;
  string *psVar6;
  string *psVar7;
  int iVar8;
  undefined4 in_stack_ffffffb0;
  ushort uVar10;
  string *psVar9;
  
  uVar10 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
  iVar1 = *(int *)(this + 0x4c);
  this[0x114] = (CompositeObjective)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  psVar7 = (string *)0x0;
  iVar8 = *(int *)(iVar1 + 0x148) - *(int *)(iVar1 + 0x144) >> 2;
  if (iVar8 != 0) {
    psVar7 = (string *)std::__default_alloc_template<true,0>::allocate(iVar8 * 4);
  }
  psVar3 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (*(undefined4 *)(iVar1 + 0x144),*(undefined4 *)(iVar1 + 0x148),psVar7,
                      (uint)uVar10 << 0x10);
  psVar6 = psVar3;
  psVar2 = psVar7;
  this_00 = objectiveManager;
  while (psVar9 = psVar7, objectiveManager = this_00, psVar2 != psVar3) {
    psVar9 = psVar6;
    pOVar4 = (ObjectSpawner *)ObjectiveManager::getObjectiveSpawnerFromName(this_00,psVar2);
    piVar5 = (int *)ObjectiveManager::getObjectiveFromSpawner(this_00,pOVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xe4))(piVar5,pOVar4,psVar6,psVar9);
    }
    psVar6 = psVar2 + 4;
    this_00 = objectiveManager;
    psVar2 = psVar6;
  }
  for (; psVar9 != psVar3; psVar9 = psVar9 + 4) {
    std::string::~string(psVar9);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (psVar7,iVar8 * 4 >> 2);
  return;
}


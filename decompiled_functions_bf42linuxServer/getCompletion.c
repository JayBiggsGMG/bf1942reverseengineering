// Original: getCompletion
// Cleaned: getCompletion
// Address: 0x08289880


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::CompositeObjective::getCompletion() const */

longdouble __thiscall dice::ref2::world::CompositeObjective::getCompletion(CompositeObjective *this)

{
  int iVar1;
  string *psVar2;
  ObjectiveManager *this_00;
  string *psVar3;
  string *psVar4;
  ObjectSpawner *pOVar5;
  int *piVar6;
  string *psVar7;
  uint uVar8;
  longdouble lVar9;
  undefined4 in_stack_ffffffb0;
  ushort uVar11;
  string *psVar10;
  float local_48;
  float local_44;
  
  uVar11 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
  iVar1 = *(int *)(this + 0x4c);
  *(undefined4 *)(this + 0x104) = 0;
  uVar8 = *(int *)(iVar1 + 0x148) - *(int *)(iVar1 + 0x144) >> 2;
  psVar3 = (string *)
           std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::allocate(uVar8);
  psVar4 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (*(undefined4 *)(iVar1 + 0x144),*(undefined4 *)(iVar1 + 0x148),psVar3,
                      (uint)uVar11 << 0x10);
  local_44 = 0.0;
  psVar7 = psVar4;
  psVar2 = psVar3;
  this_00 = objectiveManager;
  while (objectiveManager = this_00, psVar2 != psVar4) {
    psVar10 = psVar7;
    pOVar5 = (ObjectSpawner *)ObjectiveManager::getObjectiveSpawnerFromName(this_00,psVar2);
    piVar6 = (int *)ObjectiveManager::getObjectiveFromSpawner(this_00,pOVar5);
    if (piVar6 != (int *)0x0) {
      lVar9 = (longdouble)(**(code **)(*piVar6 + 0xf8))(piVar6,pOVar5,psVar7,psVar10);
      *(float *)(this + 0x104) = (float)(lVar9 + (longdouble)*(float *)(this + 0x104));
      local_44 = local_44 + _DAT_0866ebd4;
    }
    psVar7 = psVar2 + 4;
    this_00 = objectiveManager;
    psVar2 = psVar7;
  }
  local_48 = 0.0;
  psVar7 = psVar3;
  if ((byte)(local_44 < 0.0 | (byte)((ushort)((ushort)NAN(local_44) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_44 == 0.0) << 0xe) >> 8)) != 0x40) {
    local_48 = *(float *)(this + 0x104) / local_44;
  }
  for (; psVar7 != psVar4; psVar7 = psVar7 + 4) {
    std::string::~string(psVar7);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (psVar3,(int)(uVar8 * 4) >> 2);
  return (longdouble)local_48;
}


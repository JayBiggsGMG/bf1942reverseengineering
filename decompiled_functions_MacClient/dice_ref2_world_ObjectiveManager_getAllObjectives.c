/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::getAllObjectives
 * Entry: 00150400
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::getAllObjectives(std::vector<dice::ref2::world::Objective*,
   std::allocator<dice::ref2::world::Objective*> >&) const */

void __thiscall
dice::ref2::world::ObjectiveManager::getAllObjectives(ObjectiveManager *this,vector *param_1)

{
  ObjectiveManager *pOVar1;
  char cVar4;
  ObjectiveManager *pOVar2;
  undefined4 uVar3;
  ObjectSpawner *pOVar5;
  longlong lVar6;
  uint local_40;
  uint local_3c;
  ObjectiveManager *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  cVar4 = is_client_side_manager();
  if (cVar4 == '\0') {
    local_38 = *(ObjectiveManager **)(this + 0x20);
    while (local_38 != this + 0x1c) {
      pOVar2 = (ObjectiveManager *)
               Metrowerks::details::
               compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>,std::__tree_anchor<std::allocator<std::__base_value_compare>>,1>
               ::second();
      pOVar1 = local_38;
      if (local_38 == pOVar2) {
        pOVar5 = (ObjectSpawner *)0x0;
      }
      else {
        if (*(int *)(local_38 + 0x18) == 0) {
          uVar3 = getObjectiveSpawnerFromName((string *)this);
          *(undefined4 *)(pOVar1 + 0x18) = uVar3;
        }
        pOVar5 = *(ObjectSpawner **)(pOVar1 + 0x18);
      }
      if (pOVar5 != (ObjectSpawner *)0x0) {
        local_34 = getObjectiveFromSpawner(this,pOVar5);
        if (local_34 != 0) {
          local_40 = local_40 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_1,&local_34,local_40);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_38);
    }
  }
  else {
    local_30 = *(uint *)this;
    local_3c = (uint)local_3c._1_3_;
    lVar6 = (ulonglong)local_30 + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4;
    local_28 = (undefined4)lVar6;
    __ZNSt13__vec_deleterImSaImEE6assignISt18__convert_iteratorISt21__reinterpret_convertIPmSt15__wrap_iteratorISt6vectorIPN4dice4ref25world9ObjectiveESaISM_EEPKSM_EEEEEvT_SU_N10Metrowerks8int2typeILi1EEE
              (param_1,(ulonglong)local_30,local_2c,lVar6,local_24,local_3c);
  }
  return;
}



// Original: getAllObjectives
// Cleaned: getAllObjectives
// Address: 0x08318E10


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::ObjectiveManager::getAllObjectives(std::vector<dice::ref2::world::Objective*,
   std::allocator<dice::ref2::world::Objective*> >&) const */

void __thiscall
dice::ref2::world::ObjectiveManager::getAllObjectives(ObjectiveManager *this,vector *param_1)

{
  int iVar1;
  char cVar2;
  ObjectSpawner *pOVar3;
  int *piVar4;
  int *piVar5;
  int local_184 [78];
  int local_4c;
  int local_3c [7];
  undefined1 local_20 [16];
  
  local_184[1] = 0;
  piVar4 = *(int **)(param_1 + 4);
  if ((int)piVar4 - *(int *)param_1 >> 2 == 0) {
    piVar5 = local_184 + 1;
    std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
    _M_fill_insert((vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>
                    *)param_1,piVar4,0,piVar5);
  }
  else {
    std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::erase
              (local_20,param_1,*(int *)param_1,piVar4);
    piVar5 = piVar4;
  }
  cVar2 = is_client_side_manager();
  if (cVar2 == '\0') {
    local_3c[0] = *(int *)(*(int *)(this + 0x18) + 8);
    local_4c = *(int *)(this + 0x18);
    if (local_3c[0] != local_4c) {
      do {
        iVar1 = local_3c[0];
        pOVar3 = (ObjectSpawner *)0x0;
        if (local_3c[0] != local_4c) {
          pOVar3 = *(ObjectSpawner **)(local_3c[0] + 0x14);
          if (pOVar3 == (ObjectSpawner *)0x0) {
            pOVar3 = (ObjectSpawner *)
                     getObjectiveSpawnerFromName(this,(string *)(local_3c[0] + 0x10));
            *(ObjectSpawner **)(iVar1 + 0x14) = pOVar3;
          }
        }
        if ((pOVar3 != (ObjectSpawner *)0x0) &&
           (local_184[0] = getObjectiveFromSpawner(this,pOVar3), local_184[0] != 0)) {
          piVar4 = *(int **)(param_1 + 4);
          if (piVar4 == *(int **)(param_1 + 8)) {
            std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>
            ::_M_insert_aux((vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>
                             *)param_1,piVar4,local_184,iVar1);
          }
          else {
            if (piVar4 != (int *)0x0) {
              *piVar4 = local_184[0];
            }
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        local_4c = *(int *)(this + 0x18);
      } while (local_3c[0] != local_4c);
    }
  }
  else {
    std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
    _M_assign_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective*const*,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>>
              (param_1,*(undefined4 *)this,*(undefined4 *)(this + 4),(uint)piVar5 & 0xffff0000);
  }
  return;
}


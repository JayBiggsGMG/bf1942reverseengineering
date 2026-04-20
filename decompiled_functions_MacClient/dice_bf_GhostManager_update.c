/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::update
 * Entry: 003dfd34
 * Naming: semantic
 */


/* dice::bf::GhostManager::update(unsigned int) */

void __thiscall dice::bf::GhostManager::update(GhostManager *this,uint param_1)

{
  GhostManager *local_20;
  GhostObject *local_1c;
  undefined4 local_18;
  uint uStack_14;
  
  if (*(int *)(this + 0x40) != 0) {
    *(undefined4 *)(this + 0x40) = 0;
  }
  local_18 = 0x43300000;
  *(double *)(this + 0x74) =
       ((double)CONCAT44(0x43300000,param_1) - 4503599627370496.0) / (double)_g_simulationFps;
  *(uint *)(this + 0x7c) = param_1;
  local_20 = *(GhostManager **)(this + 0x38);
  uStack_14 = param_1;
  while (local_20 != this + 0x34) {
    local_1c = *(GhostObject **)(local_20 + 0x10);
    if (((*(int *)(local_1c + 4) != 1) ||
        (((((((((((*(int *)(local_1c + 0xc) != 0 || *(int *)(local_1c + 0x10) != 0) ||
                 *(int *)(local_1c + 0x14) != 0) || *(int *)(local_1c + 0x18) != 0) ||
               *(int *)(local_1c + 0x1c) != 0) || *(int *)(local_1c + 0x20) != 0) ||
             *(int *)(local_1c + 0x24) != 0) || *(int *)(local_1c + 0x28) != 0) ||
           *(int *)(local_1c + 0x2c) != 0) || *(int *)(local_1c + 0x30) != 0) ||
         *(int *)(local_1c + 0x34) != 0) || *(int *)(local_1c + 0x38) != 0)) &&
       (local_1c[0x54] != (GhostObject)0x0)) {
      *(float *)(local_1c + 0x4c) = *(float *)(local_1c + 0x4c) + *(float *)(local_1c + 0x48);
      std::
      priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
      ::push((priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
              *)(this + 0x3c),&local_1c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  return;
}



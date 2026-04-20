// Original: update
// Cleaned: update
// Address: 0x08148CE0


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::GhostManager::update(unsigned int) */

void __thiscall dice::bf::GhostManager::update(GhostManager *this,uint param_1)

{
  vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *pvVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  _Rb_tree_base_iterator *this_00;
  int local_54 [6];
  int local_3c [7];
  vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> local_20 [16];
  
  local_54[1] = 0;
  pvVar1 = (vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)(this + 0x3c);
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    this_00 = (_Rb_tree_base_iterator *)pvVar1;
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_fill_insert
              (pvVar1,*(undefined4 *)(this + 0x40),0,local_54 + 1);
  }
  else {
    this_00 = (_Rb_tree_base_iterator *)local_20;
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::erase
              (this_00,pvVar1,*(int *)(this + 0x3c),*(undefined4 *)(this + 0x40));
  }
  fVar3 = (float)param_1 / g_simulationFps;
  *(uint *)(this + 0x8c) = param_1;
  *(double *)(this + 0x84) = (double)fVar3;
  local_3c[0] = *(int *)(*(int *)(this + 0x30) + 8);
  local_54[2] = *(int *)(this + 0x30);
  if (local_3c[0] != local_54[2]) {
    do {
      local_54[0] = *(int *)(local_3c[0] + 0x14);
      if (((*(int *)(local_54[0] + 4) != 1) ||
          (((((((((((*(int *)(local_54[0] + 0x10) != 0 || *(int *)(local_54[0] + 0xc) != 0) ||
                   *(int *)(local_54[0] + 0x14) != 0) || *(int *)(local_54[0] + 0x18) != 0) ||
                 *(int *)(local_54[0] + 0x1c) != 0) || *(int *)(local_54[0] + 0x20) != 0) ||
               *(int *)(local_54[0] + 0x24) != 0) || *(int *)(local_54[0] + 0x28) != 0) ||
             *(int *)(local_54[0] + 0x2c) != 0) || *(int *)(local_54[0] + 0x30) != 0) ||
           *(int *)(local_54[0] + 0x34) != 0) || *(int *)(local_54[0] + 0x38) != 0)) &&
         (*(char *)(local_54[0] + 0x54) != '\0')) {
        *(float *)(local_54[0] + 0x4c) =
             *(float *)(local_54[0] + 0x48) + *(float *)(local_54[0] + 0x4c);
        piVar2 = *(int **)(this + 0x40);
        if (piVar2 == *(int **)(this + 0x44)) {
          this_00 = (_Rb_tree_base_iterator *)pvVar1;
          std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_insert_aux
                    (pvVar1,*(undefined4 *)(this + 0x40),local_54,local_54[0]);
        }
        else {
          iVar4 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = local_54[0];
            iVar4 = *(int *)(this + 0x40);
          }
          *(int *)(this + 0x40) = iVar4 + 4;
        }
        std::
        __push_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
                  (*(int *)pvVar1,(*(int *)(this + 0x40) - *(int *)pvVar1 >> 2) + -1,0,
                   *(undefined4 *)(*(int *)(this + 0x40) + -4),(uint)this_00 & 0xffff0000);
      }
      this_00 = (_Rb_tree_base_iterator *)local_3c;
      std::_Rb_tree_base_iterator::_M_increment(this_00);
      local_54[2] = *(int *)(this + 0x30);
    } while (local_3c[0] != local_54[2]);
  }
  return;
}


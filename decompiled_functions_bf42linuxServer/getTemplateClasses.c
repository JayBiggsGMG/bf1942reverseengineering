// Original: getTemplateClasses
// Cleaned: getTemplateClasses
// Address: 0x081DD4E0


/* dice::ref2::world::ObjectTemplateManager::getTemplateClasses(std::list<std::pair<unsigned int,
   std::string >, std::allocator<std::pair<unsigned int, std::string > > >&) const */

void __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplateClasses
          (ObjectTemplateManager *this,list *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_50;
  int local_4c;
  int *local_3c;
  int local_2c;
  int local_28 [6];
  
  local_50 = *(int *)(*(int *)(this + 0x28) + 8);
  if (local_50 != *(int *)(this + 0x28)) {
    do {
      local_2c = *(int *)(local_50 + 0x10);
      std::string::string((string *)local_28,(string *)(local_50 + 0x14));
      local_4c = *(int *)param_1;
      piVar3 = (int *)std::__default_alloc_template<true,0>::allocate(0x10);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = local_2c;
        std::string::string((string *)(piVar3 + 3),(string *)local_28);
      }
      *piVar3 = local_4c;
      piVar3[1] = *(int *)(local_4c + 4);
      **(int **)(local_4c + 4) = (int)piVar3;
      *(int **)(local_4c + 4) = piVar3;
      LOCK();
      piVar1 = (int *)(local_28[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      local_3c = piVar3;
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_50);
    } while (local_50 != *(int *)(this + 0x28));
  }
  return;
}


// Original: removeObjective
// Cleaned: removeObjective
// Address: 0x08318FA0


/* dice::ref2::world::ObjectiveManager::removeObjective(dice::ref2::world::Objective*) */

void dice::ref2::world::ObjectiveManager::removeObjective(Objective *param_1)

{
  void *__src;
  void *pvVar1;
  uint in_stack_ffffffe4;
  void *local_c;
  
  std::
  find<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,dice::ref2::world::Objective*>
            (&local_c,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),&stack0x00000008,
             in_stack_ffffffe4 & 0xffff0000);
  pvVar1 = *(void **)(param_1 + 4);
  if (local_c != pvVar1) {
    __src = (void *)((int)local_c + 4);
    if (__src != pvVar1) {
      memmove(local_c,__src,(int)pvVar1 - (int)__src);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
  }
  return;
}


/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<long,std::allocator<long>>::unique<std::equal_to<long>>
 * Entry: 007e8758
 * Naming: semantic
 */


/* void std::__list_imp<long, std::allocator<long> >::unique<std::equal_to<long>
   >(std::equal_to<long>) */

void std::__list_imp<long,std::allocator<long>>::unique<std::equal_to<long>>(int param_1)

{
  int local_20;
  int local_1c;
  int local_18 [6];
  
  local_1c = *(int *)(param_1 + 8);
  while (local_1c != param_1 + 4) {
    for (local_18[0] = *(int *)(local_1c + 4);
        (local_18[0] != param_1 + 4 && (*(int *)(local_1c + 8) == *(int *)(local_18[0] + 8)));
        local_18[0] = *(int *)(local_18[0] + 4)) {
    }
    local_1c = *(int *)(local_1c + 4);
    if (local_1c != local_18[0]) {
      __list_deleter<long,std::allocator<long>>::erase(&local_20,param_1,&local_1c,local_18);
      local_1c = local_20;
    }
  }
  return;
}



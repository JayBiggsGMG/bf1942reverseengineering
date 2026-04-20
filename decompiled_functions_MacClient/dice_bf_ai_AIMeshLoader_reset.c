/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMeshLoader::reset
 * Entry: 0072ee8c
 * Naming: semantic
 */


/* dice::bf::ai::AIMeshLoader::reset() */

undefined8 __thiscall dice::bf::ai::AIMeshLoader::reset(AIMeshLoader *this)

{
  int *piVar1;
  AIMeshLoader *local_20 [8];
  
  local_20[0] = *(AIMeshLoader **)(this + 0xc);
  while (local_20[0] != this + 8) {
    if (*(int **)(local_20[0] + 0x18) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(local_20[0] + 0x18) + 0x18))();
      operator_delete(*(void **)(local_20[0] + 0x18));
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return 1;
}



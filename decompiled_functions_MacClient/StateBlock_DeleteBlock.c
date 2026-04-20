/*
 * Program: Battlefield 1942
 * Function: StateBlock_DeleteBlock
 * Entry: 0002850c
 * Naming: semantic
 */


/* StateBlock_DeleteBlock(unsigned long) */

void StateBlock_DeleteBlock(ulong param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    std::__vec_deleter<StateChangeRec,std::allocator<StateChangeRec>>::~__vec_deleter
              ((__vec_deleter<StateChangeRec,std::allocator<StateChangeRec>> *)param_1);
    operator_delete((void *)param_1);
  }
  return;
}



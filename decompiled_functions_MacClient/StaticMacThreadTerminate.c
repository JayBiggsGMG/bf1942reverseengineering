/*
 * Program: Battlefield 1942
 * Function: StaticMacThreadTerminate
 * Entry: 000288bc
 * Naming: semantic
 */


/* StaticMacThreadTerminate(unsigned long, void*) */

void StaticMacThreadTerminate(ulong param_1,void *param_2)

{
  int *piVar1;
  uint local_10;
  
  if (param_2 != (void *)0x0) {
    for (piVar1 = DAT_0097f1bc;
        (piVar1 != DAT_0097f1bc + DAT_0097f1c0 && ((void *)*piVar1 != param_2)); piVar1 = piVar1 + 1
        ) {
    }
    if (piVar1 != DAT_0097f1bc + DAT_0097f1c0) {
      local_10 = (uint)local_10._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                (&DAT_0097f1bc,piVar1,local_10);
    }
  }
  return;
}



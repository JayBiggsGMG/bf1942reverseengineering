/*
 * Program: Battlefield 1942
 * Function: StateBlock_RecordSetTexture
 * Entry: 00028554
 * Naming: semantic
 */


/* StateBlock_RecordSetTexture(unsigned long, IDirect3DBaseTexture8*) */

void StateBlock_RecordSetTexture(ulong param_1,IDirect3DBaseTexture8 *param_2)

{
  uint local_20;
  undefined4 local_18;
  IDirect3DBaseTexture8 *local_14;
  ulong local_10;
  
  if (DAT_0097f194 != 0) {
    local_18 = 2;
    local_20 = (uint)local_20._1_3_;
    local_14 = param_2;
    local_10 = param_1;
    std::__vec_deleter<StateChangeRec,std::allocator<StateChangeRec>>::push_back
              (DAT_0097f194,&local_18,local_20);
  }
  return;
}



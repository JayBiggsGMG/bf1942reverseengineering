/*
 * Program: Battlefield 1942
 * Function: StateBlock_RecordSetRenderState
 * Entry: 000285b0
 * Naming: semantic
 */


/* StateBlock_RecordSetRenderState(_D3DRENDERSTATETYPE, unsigned long) */

void StateBlock_RecordSetRenderState(undefined4 param_1,undefined4 param_2)

{
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_0097f194 != 0) {
    local_18 = 0;
    local_20 = (uint)local_20._1_3_;
    local_14 = param_1;
    local_10 = param_2;
    std::__vec_deleter<StateChangeRec,std::allocator<StateChangeRec>>::push_back
              (DAT_0097f194,&local_18,local_20);
  }
  return;
}



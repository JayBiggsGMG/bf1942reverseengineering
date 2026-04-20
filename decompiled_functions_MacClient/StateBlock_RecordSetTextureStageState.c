/*
 * Program: Battlefield 1942
 * Function: StateBlock_RecordSetTextureStageState
 * Entry: 00028608
 * Naming: semantic
 */


/* StateBlock_RecordSetTextureStageState(unsigned long, _D3DTEXTURESTAGESTATETYPE, unsigned long) */

void StateBlock_RecordSetTextureStageState(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (DAT_0097f194 != 0) {
    local_18 = 1;
    local_20 = (uint)local_20._1_3_;
    local_14 = param_2;
    local_10 = param_1;
    local_c = param_3;
    std::__vec_deleter<StateChangeRec,std::allocator<StateChangeRec>>::push_back
              (DAT_0097f194,&local_18,local_20);
  }
  return;
}



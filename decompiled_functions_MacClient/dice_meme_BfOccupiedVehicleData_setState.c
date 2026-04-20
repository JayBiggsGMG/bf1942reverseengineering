/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleData::setState
 * Entry: 005fe7dc
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleData::setState(int, int) */

undefined8 __thiscall
dice::meme::BfOccupiedVehicleData::setState(BfOccupiedVehicleData *this,int param_1,int param_2)

{
  int iStack0000001c;
  BfOccupiedVehicleData *local_30 [2];
  int local_28;
  int local_24;
  pair apStack_20 [32];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_30);
  if (local_30[0] == this + 0xc) {
    local_28 = iStack0000001c;
    local_24 = param_2;
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::insert_one(apStack_20);
  }
  else {
    *(int *)(local_30[0] + 0x10) = param_2;
  }
  return 1;
}



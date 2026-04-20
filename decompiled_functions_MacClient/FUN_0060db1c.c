/*
 * Program: Battlefield 1942
 * Function: FUN_0060db1c
 * Entry: 0060db1c
 * Naming: address-based
 */


void FUN_0060db1c(int param_1,undefined8 param_2)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
            (*(undefined4 *)(param_1 + 4),param_2,local_10);
  return;
}



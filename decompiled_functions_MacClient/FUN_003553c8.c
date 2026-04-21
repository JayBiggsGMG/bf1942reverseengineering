/*
 * Program: Battlefield 1942
 * Function: FUN_003553c8
 * Entry: 003553c8
 * Naming: address-based
 */


void FUN_003553c8(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_00a5aadc;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_00a5aad8,local_c,&stack0x00000018);
  return;
}



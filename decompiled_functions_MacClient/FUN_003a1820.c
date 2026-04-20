/*
 * Program: Battlefield 1942
 * Function: FUN_003a1820
 * Entry: 003a1820
 * Naming: address-based
 */


void FUN_003a1820(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_00a5ce28;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_00a5ce24,local_c,&stack0x00000018);
  return;
}



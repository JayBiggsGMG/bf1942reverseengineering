/*
 * Program: Battlefield 1942
 * Function: FUN_003b783c
 * Entry: 003b783c
 * Naming: address-based
 */


void FUN_003b783c(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_00a60408;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_00a60404,local_c,&stack0x00000018);
  return;
}



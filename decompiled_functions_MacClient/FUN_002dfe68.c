/*
 * Program: Battlefield 1942
 * Function: FUN_002dfe68
 * Entry: 002dfe68
 * Naming: address-based
 */


void FUN_002dfe68(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_009c26c4;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_009c26c0,local_c,&stack0x00000018);
  return;
}



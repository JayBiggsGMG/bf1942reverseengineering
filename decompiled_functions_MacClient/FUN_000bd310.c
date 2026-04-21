/*
 * Program: Battlefield 1942
 * Function: FUN_000bd310
 * Entry: 000bd310
 * Naming: address-based
 */


void FUN_000bd310(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_0098c474;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_0098c470,local_c,&stack0x00000018);
  return;
}



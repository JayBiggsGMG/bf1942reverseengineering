/*
 * Program: Battlefield 1942
 * Function: FUN_004f4d38
 * Entry: 004f4d38
 * Naming: address-based
 */


void FUN_004f4d38(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_30 [4];
  undefined *local_2c [11];
  
  local_2c[0] = &DAT_00a75b94;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_30,&DAT_00a75b90,local_2c,&stack0x00000018);
  return;
}



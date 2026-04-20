/*
 * Program: Battlefield 1942
 * Function: FUN_002bbdd4
 * Entry: 002bbdd4
 * Naming: address-based
 */


void FUN_002bbdd4(undefined4 param_1)

{
  undefined4 uStack00000018;
  undefined1 auStack_10 [4];
  undefined *local_c [3];
  
  local_c[0] = &DAT_009bf0d4;
  uStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,&DAT_009bf0d0,local_c,&stack0x00000018);
  return;
}



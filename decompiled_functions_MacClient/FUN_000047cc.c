/*
 * Program: Battlefield 1942
 * Function: FUN_000047cc
 * Entry: 000047cc
 * Naming: address-based
 */


void FUN_000047cc(void)

{
  code *local_20 [8];
  
  FUN_00004868("__dyld_make_delayed_module_initializer_calls",local_20);
  (*local_20[0])();
  return;
}



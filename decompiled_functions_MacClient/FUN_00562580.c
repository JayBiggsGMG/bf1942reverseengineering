/*
 * Program: Battlefield 1942
 * Function: FUN_00562580
 * Entry: 00562580
 * Naming: address-based
 */


void FUN_00562580(ConsoleObject *param_1)

{
  ConsoleObject *pCStack00000018;
  
  pCStack00000018 = param_1;
  std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::push_back
            ((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)
             &DAT_00a8fdf0,&stack0x00000018);
  return;
}



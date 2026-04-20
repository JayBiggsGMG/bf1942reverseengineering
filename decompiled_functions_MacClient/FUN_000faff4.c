/*
 * Program: Battlefield 1942
 * Function: FUN_000faff4
 * Entry: 000faff4
 * Naming: address-based
 */


void FUN_000faff4(ConsoleObject *param_1)

{
  ConsoleObject *pCStack00000018;
  
  pCStack00000018 = param_1;
  std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::push_back
            ((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)
             &DAT_0099d450,&stack0x00000018);
  return;
}



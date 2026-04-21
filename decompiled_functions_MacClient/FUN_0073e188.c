/*
 * Program: Battlefield 1942
 * Function: FUN_0073e188
 * Entry: 0073e188
 * Naming: address-based
 */


void FUN_0073e188(ConsoleObject *param_1)

{
  ConsoleObject *pCStack00000018;
  
  pCStack00000018 = param_1;
  std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::push_back
            ((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)
             &DAT_00aa9cd8,&stack0x00000018);
  return;
}



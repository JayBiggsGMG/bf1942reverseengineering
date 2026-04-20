/*
 * Program: Battlefield 1942
 * Function: FUN_0027e544
 * Entry: 0027e544
 * Naming: address-based
 */


void FUN_0027e544(void)

{
  dice::ref2::io::NetMessageMaker::mRegistry = 0;
  DAT_009bb994 = 0;
  DAT_009bb998 = &DAT_009bb994;
  ___register_global_object
            (&dice::ref2::io::NetMessageMaker::mRegistry,
             std::
             map<unsigned_char,dice::ref2::io::NetMessageMaker*,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
             ::~map,&DAT_009bb99c);
  return;
}



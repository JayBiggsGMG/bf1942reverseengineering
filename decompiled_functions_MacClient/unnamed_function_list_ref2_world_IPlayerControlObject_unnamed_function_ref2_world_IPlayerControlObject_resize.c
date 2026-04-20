/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>::resize
 * Entry: 00826350
 * Naming: semantic
 */


/* std::list<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> >::resize(unsigned long) */

void __thiscall
std::
list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::resize(list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
         *this,ulong param_1)

{
  __list_imp<void_const*,std::allocator<void_const*>>::resize
            ((__list_imp<void_const*,std::allocator<void_const*>> *)this,param_1);
  return;
}



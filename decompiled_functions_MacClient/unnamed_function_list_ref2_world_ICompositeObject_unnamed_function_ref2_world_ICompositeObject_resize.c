/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>::resize
 * Entry: 008263d0
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICompositeObject*,
   std::allocator<dice::ref2::world::ICompositeObject*> >::resize(unsigned long) */

void __thiscall
std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
::resize(list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
         *this,ulong param_1)

{
  __list_imp<void_const*,std::allocator<void_const*>>::resize
            ((__list_imp<void_const*,std::allocator<void_const*>> *)this,param_1);
  return;
}



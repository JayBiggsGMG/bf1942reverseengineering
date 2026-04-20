/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::push_back
 * Entry: 0082220c
 * Naming: semantic
 */


/* std::list<dice::ref2::ConsoleObject*, std::allocator<dice::ref2::ConsoleObject*>
   >::push_back(dice::ref2::ConsoleObject* const&) */

void __thiscall
std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::push_back
          (list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *this,
          ConsoleObject **param_1)

{
  __list_imp<void_const*,std::allocator<void_const*>>::push_back
            ((__list_imp<void_const*,std::allocator<void_const*>> *)this,param_1);
  return;
}



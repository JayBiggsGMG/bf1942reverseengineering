/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_imp
 * Entry: 008eb024
 * Naming: semantic
 */


/* std::__list_imp<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::__list_imp(std::__list_imp<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> > const&) */

void std::__list_imp<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_imp
               (__list_imp *param_1)

{
  undefined4 local_20;
  undefined4 local_1c [7];
  
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::alloc();
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_deleter
            ((allocator *)param_1);
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::end
            ((__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)local_1c);
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::begin
            ((__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)&local_20);
  __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
            (param_1,local_20,local_1c[0]);
  return;
}



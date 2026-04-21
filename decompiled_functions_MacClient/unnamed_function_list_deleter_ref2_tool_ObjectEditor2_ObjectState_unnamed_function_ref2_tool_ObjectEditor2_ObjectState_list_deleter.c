/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>::__list_deleter
 * Entry: 008379dc
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,
   std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
::__list_deleter(__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
                 *this)

{
  __list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
    **)p_Var1 = p_Var1;
  return;
}



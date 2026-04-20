/*
 * Program: Battlefield 1942
 * Function: std::__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>::__generic_iterator<(__bool8)0>::operator++
 * Entry: 0081a938
 * Naming: semantic
 */


/* std::__map_do_transform<int, dice::ref2::world::IPlayerControlObject*, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::world::IPlayerControlObject*> >,
   (__bool8)1>::__generic_iterator<(__bool8)0>::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall
std::
__map_do_transform<int,dice::ref2::world::IPlayerControlObject*,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,(__bool8)1>
::__generic_iterator<(__bool8)0>::operator++(__generic_iterator<(__bool8)0> *this,int param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
            ((__tree_node_base **)param_1);
  return;
}



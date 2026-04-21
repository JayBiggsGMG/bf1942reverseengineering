/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>::__list_deleter
 * Entry: 00846e44
 * Naming: semantic
 */


/* std::__list_deleter<dice::matchmaking::gamespy::SortedServer,
   std::allocator<dice::matchmaking::gamespy::SortedServer> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
::__list_deleter(__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
                 *this)

{
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
    **)p_Var1 = p_Var1;
  return;
}



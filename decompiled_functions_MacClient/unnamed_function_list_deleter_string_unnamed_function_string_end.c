/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::string,std::allocator<std::string>>::end
 * Entry: 0082475c
 * Naming: semantic
 */


/* std::__list_deleter<std::string, std::allocator<std::string > >::end() */

void __thiscall
std::__list_deleter<std::string,std::allocator<std::string>>::end
          (__list_deleter<std::string,std::allocator<std::string>> *this)

{
  node_base *pnVar1;
  
  pnVar1 = (node_base *)tail();
  generic_iterator<(__bool8)0>::generic_iterator((generic_iterator<(__bool8)0> *)this,pnVar1);
  return;
}



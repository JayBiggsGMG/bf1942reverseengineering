/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::end
 * Entry: 008eb094
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::end() const */

void __thiscall
std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::end
          (__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this)

{
  node_base *pnVar1;
  
  pnVar1 = (node_base *)tail();
  generic_iterator<(__bool8)1>::generic_iterator((generic_iterator<(__bool8)1> *)this,pnVar1);
  return;
}



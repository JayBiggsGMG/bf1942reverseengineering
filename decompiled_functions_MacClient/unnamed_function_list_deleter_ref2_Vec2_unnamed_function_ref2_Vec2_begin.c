/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::begin
 * Entry: 008eb100
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::begin() const */

void __thiscall
std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::begin
          (__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this)

{
  int iVar1;
  
  iVar1 = tail();
  generic_iterator<(__bool8)1>::generic_iterator
            ((generic_iterator<(__bool8)1> *)this,*(node **)(iVar1 + 4));
  return;
}



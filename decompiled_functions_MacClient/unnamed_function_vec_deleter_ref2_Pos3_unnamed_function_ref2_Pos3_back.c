/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::back
 * Entry: 008e33a4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::back() const */

longlong __thiscall
std::__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::back
          (__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this)

{
  return (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) - 1) * 0xc;
}



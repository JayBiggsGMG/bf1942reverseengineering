/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::operator[]
 * Entry: 008e34f0
 * Naming: semantic
 */


/* std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::operator[](unsigned long) const
    */

longlong __thiscall
std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::operator[]
          (vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this,ulong param_1)

{
  return (ulonglong)*(uint *)this + (longlong)(int)param_1 * 0xc;
}



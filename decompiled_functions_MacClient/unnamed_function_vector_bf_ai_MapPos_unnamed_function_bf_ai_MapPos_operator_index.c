/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::operator[]
 * Entry: 008d0988
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::operator[](unsigned
   long) */

longlong __thiscall
std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::operator[]
          (vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,ulong param_1)

{
  return (ulonglong)*(uint *)this + (longlong)(int)param_1 * 0xc;
}



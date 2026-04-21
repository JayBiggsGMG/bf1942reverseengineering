/*
 * Program: Battlefield 1942
 * Function: std::vector<float,std::allocator<float>>::operator[]
 * Entry: 00867ce0
 * Naming: semantic
 */


/* std::vector<float, std::allocator<float> >::operator[](unsigned long) const */

longlong __thiscall
std::vector<float,std::allocator<float>>::operator[]
          (vector<float,std::allocator<float>> *this,ulong param_1)

{
  return (ulonglong)*(uint *)this + ((ulonglong)param_1 & 0x3fffffff) * 4;
}



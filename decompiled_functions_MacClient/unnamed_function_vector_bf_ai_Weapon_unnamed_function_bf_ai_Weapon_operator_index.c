/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::operator[]
 * Entry: 008dd09c
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::Weapon*, std::allocator<dice::bf::ai::Weapon*> >::operator[](unsigned
   long) */

longlong __thiscall
std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::operator[]
          (vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>> *this,ulong param_1)

{
  return (ulonglong)*(uint *)this + ((ulonglong)param_1 & 0x3fffffff) * 4;
}



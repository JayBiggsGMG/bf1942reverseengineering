/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::operator[]
 * Entry: 008da018
 * Naming: semantic
 */


/* std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*>
   >::operator[](unsigned long) const */

longlong __thiscall
std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::operator[]
          (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *this,
          ulong param_1)

{
  return (ulonglong)*(uint *)this + ((ulonglong)param_1 & 0x3fffffff) * 4;
}



/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>::operator[]
 * Entry: 008c3244
 * Naming: semantic
 */


/* std::__vec_constructor<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*>,
   (__bool8)1>::operator[](unsigned long) */

longlong __thiscall
std::
__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
::operator[](__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
             *this,ulong param_1)

{
  return (ulonglong)*(uint *)this + ((ulonglong)param_1 & 0x3fffffff) * 4;
}



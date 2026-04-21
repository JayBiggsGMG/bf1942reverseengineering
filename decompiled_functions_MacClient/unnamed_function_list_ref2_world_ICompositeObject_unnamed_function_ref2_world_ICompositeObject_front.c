/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>::front
 * Entry: 0081a794
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICompositeObject*,
   std::allocator<dice::ref2::world::ICompositeObject*> >::front() */

longlong __thiscall
std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
::front(list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        *this)

{
  return (ulonglong)*(uint *)(this + 8) + 8;
}



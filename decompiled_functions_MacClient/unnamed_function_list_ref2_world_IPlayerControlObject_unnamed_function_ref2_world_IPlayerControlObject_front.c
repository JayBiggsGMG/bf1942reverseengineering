/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>::front
 * Entry: 0082625c
 * Naming: semantic
 */


/* std::list<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> >::front() */

longlong __thiscall
std::
list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::front(list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
        *this)

{
  return (ulonglong)*(uint *)(this + 8) + 8;
}



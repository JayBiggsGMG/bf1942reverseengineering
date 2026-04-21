/*
 * Program: Battlefield 1942
 * Function: std::stack<dice::ref2::io::INonlinearStream*,std::deque<dice::ref2::io::INonlinearStream*,std::allocator<dice::ref2::io::INonlinearStream*>>>::~stack
 * Entry: 00889edc
 * Naming: semantic
 */


/* std::stack<dice::ref2::io::INonlinearStream*, std::deque<dice::ref2::io::INonlinearStream*,
   std::allocator<dice::ref2::io::INonlinearStream*> > >::~stack() */

void __thiscall
std::
stack<dice::ref2::io::INonlinearStream*,std::deque<dice::ref2::io::INonlinearStream*,std::allocator<dice::ref2::io::INonlinearStream*>>>
::~stack(stack<dice::ref2::io::INonlinearStream*,std::deque<dice::ref2::io::INonlinearStream*,std::allocator<dice::ref2::io::INonlinearStream*>>>
         *this)

{
  __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}



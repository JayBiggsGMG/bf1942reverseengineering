/*
 * Program: Battlefield 1942
 * Function: std::queue<Win32DInput_InputEvent*,std::deque<Win32DInput_InputEvent*,std::allocator<Win32DInput_InputEvent*>>>::~queue
 * Entry: 007e8e40
 * Naming: semantic
 */


/* std::queue<Win32DInput_InputEvent*, std::deque<Win32DInput_InputEvent*,
   std::allocator<Win32DInput_InputEvent*> > >::~queue() */

void __thiscall
std::
queue<Win32DInput_InputEvent*,std::deque<Win32DInput_InputEvent*,std::allocator<Win32DInput_InputEvent*>>>
::~queue(queue<Win32DInput_InputEvent*,std::deque<Win32DInput_InputEvent*,std::allocator<Win32DInput_InputEvent*>>>
         *this)

{
  __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}



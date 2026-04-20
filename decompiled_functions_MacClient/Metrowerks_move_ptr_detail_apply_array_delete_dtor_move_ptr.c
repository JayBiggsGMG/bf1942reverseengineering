/*
 * Program: Battlefield 1942
 * Function: Metrowerks::move_ptr<char,std::detail::apply_array_delete&>::~move_ptr
 * Entry: 007e7bd0
 * Naming: semantic
 */


/* Metrowerks::move_ptr<char, std::detail::apply_array_delete&>::~move_ptr() */

void __thiscall
Metrowerks::move_ptr<char,std::detail::apply_array_delete&>::~move_ptr
          (move_ptr<char,std::detail::apply_array_delete&> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
  }
  return;
}



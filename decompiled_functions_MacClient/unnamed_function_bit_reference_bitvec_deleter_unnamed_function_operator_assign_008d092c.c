/*
 * Program: Battlefield 1942
 * Function: std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
 * Entry: 008d092c
 * Naming: semantic
 */


/* std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8> >
   >::TEMPNAMEPLACEHOLDERVALUE(__bool8) */

void __thiscall
std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
          (__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> *this,char param_2
          )

{
  if (param_2 != '\0') {
    **(uint **)this = **(uint **)this | *(uint *)(this + 4);
    return;
  }
  **(uint **)this = **(uint **)this & ~*(uint *)(this + 4);
  return;
}



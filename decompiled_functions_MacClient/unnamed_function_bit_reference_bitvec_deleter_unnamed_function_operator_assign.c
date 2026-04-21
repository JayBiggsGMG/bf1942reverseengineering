/*
 * Program: Battlefield 1942
 * Function: std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
 * Entry: 008d08a8
 * Naming: semantic
 */


/* std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8> >
   >::TEMPNAMEPLACEHOLDERVALUE(Metrowerks::__bitvec_deleter<std::allocator<__bool8> > const&) */

void __thiscall
std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>::operator=
          (__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>> *this,
          __bitvec_deleter *param_1)

{
  if ((**(uint **)param_1 & *(uint *)(param_1 + 4)) != 0) {
    **(uint **)this = **(uint **)this | *(uint *)(this + 4);
    return;
  }
  **(uint **)this = **(uint **)this & ~*(uint *)(this + 4);
  return;
}



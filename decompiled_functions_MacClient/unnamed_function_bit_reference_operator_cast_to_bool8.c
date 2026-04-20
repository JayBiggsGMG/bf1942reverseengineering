/*
 * Program: Battlefield 1942
 * Function: std::__bit_reference::operator.cast.to.__bool8
 * Entry: 008d0908
 * Naming: semantic
 */


/* std::__bit_reference<Metrowerks::__bitvec_deleter<std::allocator<__bool8> > >::operator __bool8()
   const */

ulonglong __thiscall std::__bit_reference::operator_cast_to___bool8(__bit_reference *this)

{
  return ((-(ulonglong)(**(uint **)this & *(uint *)(this + 4)) |
          (ulonglong)(**(uint **)this & *(uint *)(this + 4))) << 0x20) >> 0x3f;
}



/*
 * Program: Battlefield 1942
 * Function: std::operator!=
 * Entry: 008c343c
 * Naming: semantic
 */


/* std::TEMPNAMEPLACEHOLDERVALUE(std::__list_deleter<void const*, std::allocator<void const*>
   >::generic_iterator<(__bool8)1> const&, std::__list_deleter<void const*, std::allocator<void
   const*> >::generic_iterator<(__bool8)1> const) */

ulonglong std::operator!=(uint *param_1,uint *param_2)

{
  return (((ulonglong)*param_2 - (ulonglong)*param_1 | (ulonglong)*param_1 - (ulonglong)*param_2) <<
         0x20) >> 0x3f;
}



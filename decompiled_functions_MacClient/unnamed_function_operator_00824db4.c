/*
 * Program: Battlefield 1942
 * Function: std::operator!=
 * Entry: 00824db4
 * Naming: semantic
 */


/* std::TEMPNAMEPLACEHOLDERVALUE(std::__list_deleter<void const*, std::allocator<void const*>
   >::generic_iterator<(__bool8)0> const&, std::__list_deleter<void const*, std::allocator<void
   const*> >::generic_iterator<(__bool8)0> const) */

ulonglong std::operator!=(uint *param_1,uint *param_2)

{
  return (((ulonglong)*param_2 - (ulonglong)*param_1 | (ulonglong)*param_1 - (ulonglong)*param_2) <<
         0x20) >> 0x3f;
}



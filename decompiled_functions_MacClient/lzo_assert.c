/*
 * Program: Battlefield 1942
 * Function: _lzo_assert
 * Entry: 003900b8
 * Naming: semantic
 */


ulonglong _lzo_assert(ulonglong param_1)

{
  return ((-param_1 | param_1) << 0x20) >> 0x3f;
}



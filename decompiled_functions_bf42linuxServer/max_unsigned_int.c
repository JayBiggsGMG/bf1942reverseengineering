// Original: max<unsigned_int>
// Cleaned: unsigned::int
// Address: 0x081B9380


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::max<unsigned int>(unsigned int const&, unsigned int const&) */

uint * std::max<unsigned_int>(uint *param_1,uint *param_2)

{
  if (*param_1 < *param_2) {
    param_1 = param_2;
  }
  return param_1;
}


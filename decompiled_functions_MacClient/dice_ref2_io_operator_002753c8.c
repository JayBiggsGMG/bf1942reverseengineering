/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator>
 * Entry: 002753c8
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::ResourceInfo const&,
   dice::ref2::io::ResourceInfo const&) */

ulonglong dice::ref2::io::operator>(ResourceInfo *param_1,ResourceInfo *param_2)

{
  uint uVar1;
  
  uVar1 = operator<(param_1,param_2);
  return (ulonglong)(LZCOUNT(uVar1 & 0xff) << 0x20) >> 0x25;
}



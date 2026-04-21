// Original: operator>
// Cleaned: operator
// Address: 0x08444200


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::ResourceInfo const&,
   dice::ref2::io::ResourceInfo const&) */

byte dice::ref2::io::operator>(ResourceInfo *param_1,ResourceInfo *param_2)

{
  byte bVar1;
  
  bVar1 = operator<(param_1,param_2);
  return bVar1 ^ 1;
}


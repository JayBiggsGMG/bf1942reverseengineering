/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getVehicle
 * Entry: 00725200
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getVehicle(std::string const&) const */

ulonglong dice::bf::ai::AISettings::getVehicle(string *param_1)

{
  ulonglong uVar1;
  string *local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 0x80) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_20[0] + 0x18);
  }
  return uVar1;
}



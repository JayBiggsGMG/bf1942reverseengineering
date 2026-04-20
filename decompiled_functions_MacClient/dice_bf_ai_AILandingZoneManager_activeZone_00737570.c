/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::activeZone
 * Entry: 00737570
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::activeZone(std::string const&) */

string * dice::bf::ai::AILandingZoneManager::activeZone(string *param_1)

{
  int iVar1;
  string *psVar2;
  string *local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 8) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    psVar2 = param_1 + 0x24;
  }
  else {
    iVar1 = *(int *)(local_20[0] + 0x18);
    *(int *)(param_1 + 0x1c) = iVar1;
    psVar2 = (string *)(iVar1 + 0x14);
  }
  return psVar2;
}



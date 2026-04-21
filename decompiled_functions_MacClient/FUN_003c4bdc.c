/*
 * Program: Battlefield 1942
 * Function: FUN_003c4bdc
 * Entry: 003c4bdc
 * Naming: address-based
 */


ulonglong FUN_003c4bdc(void)

{
  BFSpawnPointManager *this;
  ulonglong uVar1;
  
  this = (BFSpawnPointManager *)dice::bf::getBFSpawnPointManager();
  uVar1 = dice::bf::BFSpawnPointManager::getGroupPtr(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}



/*
 * Program: Battlefield 1942
 * Function: FUN_003c434c
 * Entry: 003c434c
 * Naming: address-based
 */


ulonglong FUN_003c434c(void)

{
  BFSpawnPointManager *this;
  ulonglong uVar1;
  
  this = (BFSpawnPointManager *)dice::bf::getBFSpawnPointManager();
  uVar1 = dice::bf::BFSpawnPointManager::getGroupPtr(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}



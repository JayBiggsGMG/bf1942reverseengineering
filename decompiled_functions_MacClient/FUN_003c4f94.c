/*
 * Program: Battlefield 1942
 * Function: FUN_003c4f94
 * Entry: 003c4f94
 * Naming: address-based
 */


ulonglong FUN_003c4f94(void)

{
  BFSpawnPointManager *this;
  ulonglong uVar1;
  
  this = (BFSpawnPointManager *)dice::bf::getBFSpawnPointManager();
  uVar1 = dice::bf::BFSpawnPointManager::getGroupPtr(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}



/*
 * Program: Battlefield 1942
 * Function: FUN_003c5c58
 * Entry: 003c5c58
 * Naming: address-based
 */


undefined8 FUN_003c5c58(int param_1)

{
  BFSpawnPointManager *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (BFSpawnPointManager *)dice::bf::getBFSpawnPointManager();
    dice::bf::BFSpawnPointManager::createLines(this);
  }
  return 0;
}



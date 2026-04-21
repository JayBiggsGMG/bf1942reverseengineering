/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::addNeighbour
 * Entry: 006202d8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::addNeighbour(std::string) */

bool dice::bf::ai::AIStrategicObjectManager::addNeighbour(int param_1)

{
  bool bVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  bVar1 = local_20[0] != param_1 + 0x24;
  if (bVar1) {
    AIStrategicArea::addNeighbour
              (*(AIStrategicArea **)(*(int *)(param_1 + 0x38) + 0x18),
               *(AIStrategicObject **)(local_20[0] + 0x18));
    AIStrategicArea::addNeighbouringObject
              (*(AIStrategicArea **)(local_20[0] + 0x18),
               *(AIStrategicObject **)(*(int *)(param_1 + 0x38) + 0x18));
  }
  return bVar1;
}



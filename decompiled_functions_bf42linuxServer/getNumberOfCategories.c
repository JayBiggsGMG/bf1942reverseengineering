// Original: getNumberOfCategories
// Cleaned: getNumberOfCategories
// Address: 0x0864DB00


/* dice::bf::ai::AIStrategicObjectManager::getNumberOfCategories() */

int __thiscall
dice::bf::ai::AIStrategicObjectManager::getNumberOfCategories(AIStrategicObjectManager *this)

{
  return *(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2;
}


/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getCategoryName
 * Entry: 00620e58
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getCategoryName(int) const */

longlong __thiscall
dice::bf::ai::AIStrategicObjectManager::getCategoryName(AIStrategicObjectManager *this,int param_1)

{
  return (ulonglong)*(uint *)(this + 0x48) + (longlong)param_1 * 0xc;
}



// Original: getCategoryName
// Cleaned: getCategoryName
// Address: 0x0864EC10


/* dice::bf::ai::AIStrategicObjectManager::getCategoryName(int) const */

int __thiscall
dice::bf::ai::AIStrategicObjectManager::getCategoryName(AIStrategicObjectManager *this,int param_1)

{
  return param_1 * 4 + *(int *)(this + 0x48);
}


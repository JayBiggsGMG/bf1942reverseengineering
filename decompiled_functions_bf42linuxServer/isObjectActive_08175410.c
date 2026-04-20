// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08175410


/* dice::bf::(anonymous namespace)::ConsoleClass26::isObjectActive() const */

bool dice::bf::(anonymous_namespace)::ConsoleClass26::isObjectActive(void)

{
  BFSpawnPointManager *this;
  int iVar1;
  
  this = (BFSpawnPointManager *)getBFSpawnPointManager();
  iVar1 = BFSpawnPointManager::getGroupPtr(this);
  return iVar1 != 0;
}


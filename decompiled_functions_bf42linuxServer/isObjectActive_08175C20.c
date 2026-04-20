// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08175C20


/* dice::bf::(anonymous namespace)::ConsoleClass28::isObjectActive() const */

bool dice::bf::(anonymous_namespace)::ConsoleClass28::isObjectActive(void)

{
  BFSpawnPointManager *this;
  int iVar1;
  
  this = (BFSpawnPointManager *)getBFSpawnPointManager();
  iVar1 = BFSpawnPointManager::getGroupPtr(this);
  return iVar1 != 0;
}


/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::endBlockCluster
 * Entry: 0024fdb8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::endBlockCluster() */

undefined8 __thiscall dice::ref2::rend::DX8BlockManager::endBlockCluster(DX8BlockManager *this)

{
  (**(code **)(**(int **)(this + 0x14) + 0x6c))(*(int **)(this + 0x14),0);
  *(undefined4 *)(this + 0x14) = 0;
  this[0x1c] = (DX8BlockManager)0x0;
  return 0;
}



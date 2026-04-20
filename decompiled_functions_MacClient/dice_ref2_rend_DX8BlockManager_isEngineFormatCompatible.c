/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::isEngineFormatCompatible
 * Entry: 002508cc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::isEngineFormatCompatible(unsigned int) */

ulonglong __thiscall
dice::ref2::rend::DX8BlockManager::isEngineFormatCompatible(DX8BlockManager *this,uint param_1)

{
  if ((param_1 & 2) != 0) {
    return 0;
  }
  return (ulonglong)(LZCOUNT(param_1 & 8) << 0x20) >> 0x25;
}



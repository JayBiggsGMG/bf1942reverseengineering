/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::setExtrapolationTime
 * Entry: 008c5780
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::setExtrapolationTime(unsigned int) */

void __thiscall
dice::ref2::io::NetworkManager::setExtrapolationTime(NetworkManager *this,uint param_1)

{
  *(uint *)(this + 0x48) = param_1;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initMultiPlayer
 * Entry: 005d617c
 * Naming: semantic
 */


/* dice::bf::Setup::initMultiPlayer() */

ulonglong dice::bf::Setup::initMultiPlayer(void)

{
  NetworkManager *this;
  ulonglong uVar1;
  
  this = operator_new(0x60);
  if (this == (NetworkManager *)0x0) {
    uVar1 = 0;
    ref2::io::networkManager = this;
  }
  else {
    ref2::io::NetworkManager::NetworkManager(this);
    ref2::io::networkManager = this;
    uVar1 = ref2::io::setSocketManager();
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  return uVar1;
}



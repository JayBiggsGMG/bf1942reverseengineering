// Original: initMultiPlayer
// Cleaned: initMultiPlayer
// Address: 0x080C54B0


/* dice::bf::Setup::initMultiPlayer() */

bool dice::bf::Setup::initMultiPlayer(void)

{
  NetworkManager *this;
  int iVar1;
  bool bVar2;
  
  this = operator_new(0x60);
  ref2::io::NetworkManager::NetworkManager(this);
  bVar2 = false;
  ref2::io::networkManager = this;
  if (this != (NetworkManager *)0x0) {
    iVar1 = ref2::io::setSocketManager();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


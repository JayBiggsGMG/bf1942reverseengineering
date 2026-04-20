// Original: createUnspawnedAIPlayer
// Cleaned: createUnspawnedAIPlayer
// Address: 0x08065400


/* dice::bf::Game::createUnspawnedAIPlayer(std::string const&, int) */

undefined4 dice::bf::Game::createUnspawnedAIPlayer(string *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  std::string::string((string *)local_10c,"",local_11c);
  std::string::string((string *)local_12c,"",local_13c);
  ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c);
  std::operator<<(local_ec,"This function is outdated, look in GameServer instead.");
  ref2::Debug::~Debug(local_fc);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  return 0xffffffff;
}


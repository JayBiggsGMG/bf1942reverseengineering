// Original: getTeamScore
// Cleaned: getTeamScore
// Address: 0x08168730


/* dice::ref2::world::ScoreManager::getTeamScore(unsigned int) */

ScoreManager * __thiscall
dice::ref2::world::ScoreManager::getTeamScore(ScoreManager *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  ostream *this_00;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (1 < param_1 - 1) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    this_00 = std::operator<<(local_fc,"TBM: Incorrect team number ");
    std::ostream::operator<<(this_00,param_1);
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  return this + param_1 * 0x50 + 0x10;
}


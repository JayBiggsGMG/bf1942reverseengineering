// Original: createPlayer
// Cleaned: createPlayer
// Address: 0x080661D0


/* dice::bf::Game::createPlayer(std::string const&, int, dice::ref2::rend::IRenderView*,
   dice::ref2::Pos3 const&, bool) */

undefined4
dice::bf::Game::createPlayer
          (string *param_1,int param_2,IRenderView *param_3,Pos3 *param_4,bool param_5)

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
  std::operator<<(local_ec,
                  "createPlayer in Game are not in use any more, use client or Server version!");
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


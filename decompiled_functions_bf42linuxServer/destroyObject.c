// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x080668B0


/* dice::bf::Game::destroyObject(dice::ref2::world::IObject*) */

undefined4 dice::bf::Game::destroyObject(IObject *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  ref2::formatString((ref2 *)local_2c,"game::destroyObjects Should never get here ");
  std::string::string((string *)local_12c,"",local_13c);
  std::string::string((string *)local_14c,"",local_15c);
  ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
  std::operator<<(local_10c,(string *)local_2c);
  ref2::Debug::~Debug(local_11c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}


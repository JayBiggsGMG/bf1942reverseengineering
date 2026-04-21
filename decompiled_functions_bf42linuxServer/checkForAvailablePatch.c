// Original: checkForAvailablePatch
// Cleaned: checkForAvailablePatch
// Address: 0x080CF8D0


/* dice::bf::Setup::checkForAvailablePatch() */

void dice::bf::Setup::checkForAvailablePatch(void)

{
  int *piVar1;
  int iVar2;
  undefined1 local_15d [321];
  int local_1c [5];
  
  Game::getFullVersion((Game *)local_1c);
  *(undefined1 *)(local_1c[0] + *(int *)(local_1c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  gamespy::GPatch::checkForPatch
            ((int)local_15d,BFGameProductID,local_1c[0],BFGameDistributionID,0x80d5da0,(void *)0x1);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}


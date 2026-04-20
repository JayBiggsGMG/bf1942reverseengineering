// Original: resetDiff
// Cleaned: resetDiff
// Address: 0x08368C60


/* dice::ref2::resetDiff() */

void dice::ref2::resetDiff(void)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  diffMem((ref2 *)local_1c,0,true);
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


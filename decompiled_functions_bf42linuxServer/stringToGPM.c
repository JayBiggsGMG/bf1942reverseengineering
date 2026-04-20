// Original: stringToGPM
// Cleaned: stringToGPM
// Address: 0x08067690


/* dice::bf::stringToGPM(std::string const&) */

undefined4 dice::bf::stringToGPM(string *param_1)

{
  int *piVar1;
  int iVar2;
  int local_1c [5];
  
  ref2::getUpperCase((ref2 *)local_1c,param_1);
  iVar2 = std::string::compare((char *)local_1c);
  if (((iVar2 != 0) && (iVar2 = std::string::compare((char *)local_1c), iVar2 != 0)) &&
     (iVar2 = std::string::compare((char *)local_1c), iVar2 != 0)) {
    iVar2 = std::string::compare((char *)local_1c);
    if ((iVar2 == 0) || (iVar2 = std::string::compare((char *)local_1c), iVar2 == 0)) {
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      return 1;
    }
    iVar2 = std::string::compare((char *)local_1c);
    if ((iVar2 == 0) || (iVar2 = std::string::compare((char *)local_1c), iVar2 == 0)) {
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      return 3;
    }
    iVar2 = std::string::compare((char *)local_1c);
    if ((iVar2 == 0) || (iVar2 = std::string::compare((char *)local_1c), iVar2 == 0)) {
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      return 4;
    }
    iVar2 = std::string::compare((char *)local_1c);
    if (((iVar2 == 0) || (iVar2 = std::string::compare((char *)local_1c), iVar2 == 0)) ||
       (iVar2 = std::string::compare((char *)local_1c), iVar2 == 0)) {
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      return 5;
    }
  }
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return 2;
}


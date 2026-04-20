// Original: getServerContentCheck
// Cleaned: getServerContentCheck
// Address: 0x080D7B50


/* dice::bf::Setup::getServerContentCheck() */

undefined4 __thiscall dice::bf::Setup::getServerContentCheck(Setup *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_3c,(string *)(this + 0x380));
  ref2::getLowerCase((ref2 *)local_2c,(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::
  _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
  ::find((string *)local_4c);
  if (local_4c[0] == *(int *)(this + 0x330)) {
    uVar3 = *(undefined4 *)(this + 0x32c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
  }
  return uVar3;
}


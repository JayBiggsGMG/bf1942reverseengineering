// Original: getLanguageId
// Cleaned: getLanguageId
// Address: 0x080CE9E0


/* dice::bf::Setup::getLanguageId() */

int __thiscall dice::bf::Setup::getLanguageId(Setup *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_2c [7];
  
  iVar3 = *(int *)(this + 0x408);
  if (iVar3 == 9) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = 0;
    local_2c[0] = &DAT_0871273c;
    strlen("English");
    std::string::assign((char *)local_2c,0x866d657);
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 != 0) {
      iVar3 = 2;
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 != 0) {
        iVar3 = 3;
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 != 0) {
          iVar3 = 1;
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 != 0) {
            iVar3 = 4;
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 != 0) {
              iVar3 = 6;
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 != 0) {
                iVar3 = 7;
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 != 0) {
                  iVar3 = std::string::compare((char *)local_2c);
                  iVar3 = (uint)(iVar3 == 0) << 3;
                }
              }
            }
          }
        }
      }
    }
    *(int *)(this + 0x408) = iVar3;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return iVar3;
}


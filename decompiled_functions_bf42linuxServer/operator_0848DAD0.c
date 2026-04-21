// Original: operator>>
// Cleaned: operator
// Address: 0x0848DAD0


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::bf::ai::CombatStrengthType&) */

istream * dice::bf::ai::operator>>(istream *param_1,CombatStrengthType *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 != 0) {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 != 0) {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 != 0) {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 != 0) {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 != 0) {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 != 0) {
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 != 0) {
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 != 0) {
                  iVar2 = std::string::compare((char *)local_2c);
                  if (iVar2 != 0) {
                    iVar2 = std::string::compare((char *)local_2c);
                    if (iVar2 != 0) {
                      iVar2 = std::string::compare((char *)local_2c);
                      if (iVar2 != 0) {
                        iVar2 = std::string::compare((char *)local_2c);
                        if (iVar2 != 0) {
                          iVar2 = std::string::compare((char *)local_2c);
                          if (iVar2 != 0) {
                            iVar2 = std::string::compare((char *)local_2c);
                            if (iVar2 != 0) {
                              iVar2 = std::string::compare((char *)local_2c);
                              if (iVar2 != 0) {
                                iVar2 = std::string::compare((char *)local_2c);
                                if (iVar2 != 0) {
                                  iVar2 = std::string::compare((char *)local_2c);
                                  if (iVar2 != 0) {
                                    iVar2 = std::string::compare((char *)local_2c);
                                    if (iVar2 != 0) {
                                      iVar2 = std::string::compare((char *)local_2c);
                                      if (iVar2 != 0) {
                                        iVar2 = std::string::compare((char *)local_2c);
                                        if (iVar2 != 0) {
                                          iVar2 = std::string::compare((char *)local_2c);
                                          if (iVar2 != 0) {
                                            std::string::compare((char *)local_2c);
                                          }
                                          *(undefined4 *)param_2 = 6;
                                          goto LAB_0848db1a;
                                        }
                                      }
                                    }
                                    *(undefined4 *)param_2 = 5;
                                    goto LAB_0848db1a;
                                  }
                                }
                              }
                              *(undefined4 *)param_2 = 4;
                              goto LAB_0848db1a;
                            }
                          }
                        }
                        *(undefined4 *)param_2 = 3;
                        goto LAB_0848db1a;
                      }
                    }
                  }
                  *(undefined4 *)param_2 = 2;
                  goto LAB_0848db1a;
                }
              }
            }
            *(undefined4 *)param_2 = 1;
            goto LAB_0848db1a;
          }
        }
      }
    }
  }
  *(undefined4 *)param_2 = 0;
LAB_0848db1a:
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}


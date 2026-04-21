// Original: operator>>
// Cleaned: operator
// Address: 0x083FC120


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceAxes&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceAxes *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  std::operator>>(param_1,(string *)local_2c);
  *(undefined4 *)param_2 = 0;
  iVar2 = std::string::compare((char *)local_2c);
  if (iVar2 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar2 = std::string::compare((char *)local_2c);
    if (iVar2 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar2 = std::string::compare((char *)local_2c);
      if (iVar2 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar2 = std::string::compare((char *)local_2c);
        if (iVar2 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 == 0) {
                *(undefined4 *)param_2 = 6;
              }
              else {
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 == 0) {
                  *(undefined4 *)param_2 = 7;
                }
                else {
                  iVar2 = std::string::compare((char *)local_2c);
                  if (iVar2 == 0) {
                    *(undefined4 *)param_2 = 8;
                  }
                  else {
                    iVar2 = std::string::compare((char *)local_2c);
                    if (iVar2 == 0) {
                      *(undefined4 *)param_2 = 9;
                    }
                    else {
                      iVar2 = std::string::compare((char *)local_2c);
                      if (iVar2 == 0) {
                        *(undefined4 *)param_2 = 10;
                      }
                      else {
                        iVar2 = std::string::compare((char *)local_2c);
                        if (iVar2 == 0) {
                          *(undefined4 *)param_2 = 0xb;
                        }
                        else {
                          iVar2 = std::string::compare((char *)local_2c);
                          if (iVar2 == 0) {
                            *(undefined4 *)param_2 = 0xc;
                          }
                          else {
                            iVar2 = std::string::compare((char *)local_2c);
                            if (iVar2 == 0) {
                              *(undefined4 *)param_2 = 0xd;
                            }
                            else {
                              iVar2 = std::string::compare((char *)local_2c);
                              if (iVar2 == 0) {
                                *(undefined4 *)param_2 = 0xe;
                              }
                              else {
                                iVar2 = std::string::compare((char *)local_2c);
                                if (iVar2 == 0) {
                                  *(undefined4 *)param_2 = 0xf;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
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


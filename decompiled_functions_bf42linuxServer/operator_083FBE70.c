// Original: operator>>
// Cleaned: operator
// Address: 0x083FBE70


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceFlags&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceFlags *param_2)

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
          *(undefined4 *)param_2 = 4;
        }
        else {
          iVar2 = std::string::compare((char *)local_2c);
          if (iVar2 == 0) {
            *(undefined4 *)param_2 = 8;
          }
          else {
            iVar2 = std::string::compare((char *)local_2c);
            if (iVar2 == 0) {
              *(undefined4 *)param_2 = 0x10;
            }
            else {
              iVar2 = std::string::compare((char *)local_2c);
              if (iVar2 == 0) {
                *(undefined4 *)param_2 = 0x20;
              }
              else {
                iVar2 = std::string::compare((char *)local_2c);
                if (iVar2 == 0) {
                  *(undefined4 *)param_2 = 0x40;
                }
                else {
                  iVar2 = std::string::compare((char *)local_2c);
                  if (iVar2 == 0) {
                    *(undefined4 *)param_2 = 0x80;
                  }
                  else {
                    iVar2 = std::string::compare((char *)local_2c);
                    if (iVar2 == 0) {
                      *(undefined4 *)param_2 = 0x100;
                    }
                    else {
                      iVar2 = std::string::compare((char *)local_2c);
                      if (iVar2 == 0) {
                        *(undefined4 *)param_2 = 0x200;
                      }
                      else {
                        iVar2 = std::string::compare((char *)local_2c);
                        if (iVar2 == 0) {
                          *(undefined4 *)param_2 = 0xffffffff;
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


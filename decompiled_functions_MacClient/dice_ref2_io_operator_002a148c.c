/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator>>
 * Entry: 002a148c
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceFlags&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceFlags *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  *(undefined4 *)param_2 = 0;
  iVar1 = std::string::compare((string *)&local_20,"IDFNone");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"IDFMouse");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"IDFKeyboard");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"IDFGameController_0");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 4;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"IDFGameController_1");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 8;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"IDFGameController_2");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 0x10;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"IDFGameController_3");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 0x20;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"IDFGameController_4");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 0x40;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"IDFGameController_5");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 0x80;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"IDFGameController_6");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 0x100;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"IDFGameController_7");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0x200;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"IDFAll");
                        if (iVar1 == 0) {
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
  std::string::~string((string *)&local_20);
  return param_1;
}



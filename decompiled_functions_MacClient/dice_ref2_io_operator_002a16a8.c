/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::operator>>
 * Entry: 002a16a8
 * Naming: semantic
 */


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::io::InputDeviceAxes&) */

istream * dice::ref2::io::operator>>(istream *param_1,InputDeviceAxes *param_2)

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
  iVar1 = std::string::compare((string *)&local_20,"IDAxis_0");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"IDAxis_1");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 1;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"IDAxis_2");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 2;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"IDAxis_3");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 3;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"IDAxis_4");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 4;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"IDAxis_5");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 5;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"IDAxis_6");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 6;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"IDAxis_7");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 7;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"IDAxis_8");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 8;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"IDAxis_9");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 9;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"IDAxis_10");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 10;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"IDAxis_11");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xb;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"IDAxis_12");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xc;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"IDAxis_13");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xd;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"IDAxis_14");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xe;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"IDAxis_15");
                                if (iVar1 == 0) {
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
  std::string::~string((string *)&local_20);
  return param_1;
}



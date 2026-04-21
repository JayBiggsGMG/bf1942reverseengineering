/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::operator>>
 * Entry: 00722224
 * Naming: semantic
 */


/* dice::bf::ai::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::bf::ai::AIStrategicObject::StrategicObjectType&) */

istream * dice::bf::ai::operator>>(istream *param_1,StrategicObjectType *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  iVar1 = std::string::compare((string *)&local_20,"Flank");
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 1;
  }
  else {
    iVar1 = std::string::compare((string *)&local_20,"Centre");
    if (iVar1 == 0) {
      *(undefined4 *)param_2 = 2;
    }
    else {
      iVar1 = std::string::compare((string *)&local_20,"Base");
      if (iVar1 == 0) {
        *(undefined4 *)param_2 = 3;
      }
      else {
        iVar1 = std::string::compare((string *)&local_20,"Close");
        if (iVar1 == 0) {
          *(undefined4 *)param_2 = 4;
        }
        else {
          iVar1 = std::string::compare((string *)&local_20,"Remote");
          if (iVar1 == 0) {
            *(undefined4 *)param_2 = 5;
          }
          else {
            iVar1 = std::string::compare((string *)&local_20,"AirSpawner");
            if (iVar1 == 0) {
              *(undefined4 *)param_2 = 6;
            }
            else {
              iVar1 = std::string::compare((string *)&local_20,"LandSpawner");
              if (iVar1 == 0) {
                *(undefined4 *)param_2 = 7;
              }
              else {
                iVar1 = std::string::compare((string *)&local_20,"NavalSpawner");
                if (iVar1 == 0) {
                  *(undefined4 *)param_2 = 8;
                }
                else {
                  iVar1 = std::string::compare((string *)&local_20,"SoldierSpawner");
                  if (iVar1 == 0) {
                    *(undefined4 *)param_2 = 9;
                  }
                  else {
                    iVar1 = std::string::compare((string *)&local_20,"StrongPoint");
                    if (iVar1 == 0) {
                      *(undefined4 *)param_2 = 10;
                    }
                    else {
                      iVar1 = std::string::compare((string *)&local_20,"ChokePoint");
                      if (iVar1 == 0) {
                        *(undefined4 *)param_2 = 0xb;
                      }
                      else {
                        iVar1 = std::string::compare((string *)&local_20,"Bridge");
                        if (iVar1 == 0) {
                          *(undefined4 *)param_2 = 0xc;
                        }
                        else {
                          iVar1 = std::string::compare((string *)&local_20,"AirField");
                          if (iVar1 == 0) {
                            *(undefined4 *)param_2 = 0xd;
                          }
                          else {
                            iVar1 = std::string::compare((string *)&local_20,"SupplyPoint");
                            if (iVar1 == 0) {
                              *(undefined4 *)param_2 = 0xe;
                            }
                            else {
                              iVar1 = std::string::compare((string *)&local_20,"Route");
                              if (iVar1 == 0) {
                                *(undefined4 *)param_2 = 0xf;
                              }
                              else {
                                iVar1 = std::string::compare((string *)&local_20,"ControlPoint");
                                if (iVar1 == 0) {
                                  *(undefined4 *)param_2 = 0x10;
                                }
                                else {
                                  iVar1 = std::string::compare((string *)&local_20,"Front");
                                  if (iVar1 == 0) {
                                    *(undefined4 *)param_2 = 0x16;
                                  }
                                  else {
                                    iVar1 = std::string::compare((string *)&local_20,"Safe");
                                    if (iVar1 == 0) {
                                      *(undefined4 *)param_2 = 0x17;
                                    }
                                    else {
                                      iVar1 = std::string::compare((string *)&local_20,"Enemy");
                                      if (iVar1 == 0) {
                                        *(undefined4 *)param_2 = 0x18;
                                      }
                                      else {
                                        iVar1 = std::string::compare((string *)&local_20,"Neutral");
                                        if (iVar1 == 0) {
                                          *(undefined4 *)param_2 = 0x1a;
                                        }
                                        else {
                                          iVar1 = std::string::compare((string *)&local_20,"North");
                                          if (iVar1 == 0) {
                                            *(undefined4 *)param_2 = 0x11;
                                          }
                                          else {
                                            iVar1 = std::string::compare((string *)&local_20,"West")
                                            ;
                                            if (iVar1 == 0) {
                                              *(undefined4 *)param_2 = 0x12;
                                            }
                                            else {
                                              iVar1 = std::string::compare
                                                                ((string *)&local_20,"South");
                                              if (iVar1 == 0) {
                                                *(undefined4 *)param_2 = 0x13;
                                              }
                                              else {
                                                iVar1 = std::string::compare
                                                                  ((string *)&local_20,"East");
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)param_2 = 0x14;
                                                }
                                                else {
                                                  *(undefined4 *)param_2 = 0x1b;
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



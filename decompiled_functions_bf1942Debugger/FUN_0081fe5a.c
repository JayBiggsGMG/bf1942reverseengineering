/*
 * Program: BF1942_r.exe
 * Function: FUN_0081fe5a
 * Entry: 0081fe5a
 * Naming: address-based
 */


void FUN_0081fe5a(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"Flank");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_20,"Centre");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_20,"Base");
      if (bVar1) {
        *in_EDX = 3;
      }
      else {
        bVar1 = std::operator==(local_20,"Close");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(local_20,"Remote");
          if (bVar1) {
            *in_EDX = 5;
          }
          else {
            bVar1 = std::operator==(local_20,"AirSpawner");
            if (bVar1) {
              *in_EDX = 6;
            }
            else {
              bVar1 = std::operator==(local_20,"LandSpawner");
              if (bVar1) {
                *in_EDX = 7;
              }
              else {
                bVar1 = std::operator==(local_20,"NavalSpawner");
                if (bVar1) {
                  *in_EDX = 8;
                }
                else {
                  bVar1 = std::operator==(local_20,"SoldierSpawner");
                  if (bVar1) {
                    *in_EDX = 9;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"StrongPoint");
                    if (bVar1) {
                      *in_EDX = 10;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"ChokePoint");
                      if (bVar1) {
                        *in_EDX = 0xb;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"Bridge");
                        if (bVar1) {
                          *in_EDX = 0xc;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"AirField");
                          if (bVar1) {
                            *in_EDX = 0xd;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"SupplyPoint");
                            if (bVar1) {
                              *in_EDX = 0xe;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"Route");
                              if (bVar1) {
                                *in_EDX = 0xf;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"ControlPoint");
                                if (bVar1) {
                                  *in_EDX = 0x10;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"Front");
                                  if (bVar1) {
                                    *in_EDX = 0x16;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"Safe");
                                    if (bVar1) {
                                      *in_EDX = 0x17;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"Enemy");
                                      if (bVar1) {
                                        *in_EDX = 0x18;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"Neutral");
                                        if (bVar1) {
                                          *in_EDX = 0x1a;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"North");
                                          if (bVar1) {
                                            *in_EDX = 0x11;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"West");
                                            if (bVar1) {
                                              *in_EDX = 0x12;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"South");
                                              if (bVar1) {
                                                *in_EDX = 0x13;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,"East");
                                                if (bVar1) {
                                                  *in_EDX = 0x14;
                                                }
                                                else {
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58,"");
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c,"AI\\AIStreamOperators.cpp");
                                                  iVar2 = FUN_006018db(2,local_3c,0x591,local_58);
                                                  pcVar5 = " is an unknown Compare.";
                                                  pbVar4 = local_20;
                                                  pbVar3 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar2 + 0x40),"Error: ");
                                                  pbVar3 = std::operator<<(pbVar3,pbVar4);
                                                  std::operator<<(pbVar3,pcVar5);
                                                  FUN_00601a5c();
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_3c);
                                                  std::
                                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  ::
                                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                            (local_58);
                                                  *in_EDX = 0x1b;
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
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}



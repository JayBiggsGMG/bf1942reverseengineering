/*
 * Program: BF1942_r.exe
 * Function: FUN_006c2a52
 * Entry: 006c2a52
 * Naming: address-based
 */


void FUN_006c2a52(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  *in_EDX = 0;
  bVar1 = std::operator==(local_20,"IDButton_0");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_20,"IDButton_1");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_20,"IDButton_2");
      if (bVar1) {
        *in_EDX = 4;
      }
      else {
        bVar1 = std::operator==(local_20,"IDButton_3");
        if (bVar1) {
          *in_EDX = 8;
        }
        else {
          bVar1 = std::operator==(local_20,"IDButton_4");
          if (bVar1) {
            *in_EDX = 0x10;
          }
          else {
            bVar1 = std::operator==(local_20,"IDButton_5");
            if (bVar1) {
              *in_EDX = 0x20;
            }
            else {
              bVar1 = std::operator==(local_20,"IDButton_6");
              if (bVar1) {
                *in_EDX = 0x40;
              }
              else {
                bVar1 = std::operator==(local_20,"IDButton_7");
                if (bVar1) {
                  *in_EDX = 0x80;
                }
                else {
                  bVar1 = std::operator==(local_20,"IDButton_8");
                  if (bVar1) {
                    *in_EDX = 0x100;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"IDButton_9");
                    if (bVar1) {
                      *in_EDX = 0x200;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"IDButton_10");
                      if (bVar1) {
                        *in_EDX = 0x400;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"IDButton_11");
                        if (bVar1) {
                          *in_EDX = 0x800;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"IDButton_12");
                          if (bVar1) {
                            *in_EDX = 0x1000;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"IDButton_13");
                            if (bVar1) {
                              *in_EDX = 0x2000;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"IDButton_14");
                              if (bVar1) {
                                *in_EDX = 0x4000;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"IDButton_15");
                                if (bVar1) {
                                  *in_EDX = 0x8000;
                                }
                                else {
                                  bVar1 = std::operator==(local_20,"IDButton_16");
                                  if (bVar1) {
                                    *in_EDX = 0x10000;
                                  }
                                  else {
                                    bVar1 = std::operator==(local_20,"IDButton_17");
                                    if (bVar1) {
                                      *in_EDX = 0x20000;
                                    }
                                    else {
                                      bVar1 = std::operator==(local_20,"IDButton_18");
                                      if (bVar1) {
                                        *in_EDX = 0x40000;
                                      }
                                      else {
                                        bVar1 = std::operator==(local_20,"IDButton_19");
                                        if (bVar1) {
                                          *in_EDX = 0x80000;
                                        }
                                        else {
                                          bVar1 = std::operator==(local_20,"IDButton_20");
                                          if (bVar1) {
                                            *in_EDX = 0x100000;
                                          }
                                          else {
                                            bVar1 = std::operator==(local_20,"IDButton_21");
                                            if (bVar1) {
                                              *in_EDX = 0x200000;
                                            }
                                            else {
                                              bVar1 = std::operator==(local_20,"IDButton_22");
                                              if (bVar1) {
                                                *in_EDX = 0x400000;
                                              }
                                              else {
                                                bVar1 = std::operator==(local_20,"IDButton_23");
                                                if (bVar1) {
                                                  *in_EDX = 0x800000;
                                                }
                                                else {
                                                  bVar1 = std::operator==(local_20,"IDButton_24");
                                                  if (bVar1) {
                                                    *in_EDX = 0x1000000;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"IDButton_25");
                                                    if (bVar1) {
                                                      *in_EDX = 0x2000000;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"IDButton_26"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x4000000;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "IDButton_27");
                                                  if (bVar1) {
                                                    *in_EDX = 0x8000000;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"IDButton_28");
                                                    if (bVar1) {
                                                      *in_EDX = 0x10000000;
                                                    }
                                                    else {
                                                      bVar1 = std::operator==(local_20,"IDButton_29"
                                                                             );
                                                      if (bVar1) {
                                                        *in_EDX = 0x20000000;
                                                      }
                                                      else {
                                                        bVar1 = std::operator==(local_20,
                                                  "IDButton_30");
                                                  if (bVar1) {
                                                    *in_EDX = 0x40000000;
                                                  }
                                                  else {
                                                    bVar1 = std::operator==(local_20,"IDButton_31");
                                                    if (bVar1) {
                                                      *in_EDX = 0x80000000;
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



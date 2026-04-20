/*
 * Program: BF1942_r.exe
 * Function: FUN_006c2622
 * Entry: 006c2622
 * Naming: address-based
 */


void FUN_006c2622(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  *in_EDX = 0;
  bVar1 = std::operator==(local_20,"IDAxis_0");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"IDAxis_1");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"IDAxis_2");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"IDAxis_3");
        if (bVar1) {
          *in_EDX = 3;
        }
        else {
          bVar1 = std::operator==(local_20,"IDAxis_4");
          if (bVar1) {
            *in_EDX = 4;
          }
          else {
            bVar1 = std::operator==(local_20,"IDAxis_5");
            if (bVar1) {
              *in_EDX = 5;
            }
            else {
              bVar1 = std::operator==(local_20,"IDAxis_6");
              if (bVar1) {
                *in_EDX = 6;
              }
              else {
                bVar1 = std::operator==(local_20,"IDAxis_7");
                if (bVar1) {
                  *in_EDX = 7;
                }
                else {
                  bVar1 = std::operator==(local_20,"IDAxis_8");
                  if (bVar1) {
                    *in_EDX = 8;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"IDAxis_9");
                    if (bVar1) {
                      *in_EDX = 9;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"IDAxis_10");
                      if (bVar1) {
                        *in_EDX = 10;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"IDAxis_11");
                        if (bVar1) {
                          *in_EDX = 0xb;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"IDAxis_12");
                          if (bVar1) {
                            *in_EDX = 0xc;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"IDAxis_13");
                            if (bVar1) {
                              *in_EDX = 0xd;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"IDAxis_14");
                              if (bVar1) {
                                *in_EDX = 0xe;
                              }
                              else {
                                bVar1 = std::operator==(local_20,"IDAxis_15");
                                if (bVar1) {
                                  *in_EDX = 0xf;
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



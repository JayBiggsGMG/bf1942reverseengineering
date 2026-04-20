/*
 * Program: BF1942_r.exe
 * Function: FUN_006c23e1
 * Entry: 006c23e1
 * Naming: address-based
 */


void FUN_006c23e1(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  *in_EDX = 0;
  bVar1 = std::operator==(local_20,"IDFNone");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"IDFMouse");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"IDFKeyboard");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"IDFGameController_0");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(local_20,"IDFGameController_1");
          if (bVar1) {
            *in_EDX = 8;
          }
          else {
            bVar1 = std::operator==(local_20,"IDFGameController_2");
            if (bVar1) {
              *in_EDX = 0x10;
            }
            else {
              bVar1 = std::operator==(local_20,"IDFGameController_3");
              if (bVar1) {
                *in_EDX = 0x20;
              }
              else {
                bVar1 = std::operator==(local_20,"IDFGameController_4");
                if (bVar1) {
                  *in_EDX = 0x40;
                }
                else {
                  bVar1 = std::operator==(local_20,"IDFGameController_5");
                  if (bVar1) {
                    *in_EDX = 0x80;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"IDFGameController_6");
                    if (bVar1) {
                      *in_EDX = 0x100;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"IDFGameController_7");
                      if (bVar1) {
                        *in_EDX = 0x200;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"IDFAll");
                        if (bVar1) {
                          *in_EDX = 0xffffffff;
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



/*
 * Program: BF1942_r.exe
 * Function: FUN_0062b404
 * Entry: 0062b404
 * Naming: address-based
 */


void FUN_0062b404(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  int *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  bVar1 = std::operator==(local_20,"RGB 888");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_20,"ARGB 8888");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_20,"XRGB 8888");
      if (bVar1) {
        *in_EDX = 3;
      }
      else {
        bVar1 = std::operator==(local_20,"ARGB 4444");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(local_20,"ARGB 1555");
          if (bVar1) {
            *in_EDX = 5;
          }
          else {
            bVar1 = std::operator==(local_20,"RGB 565");
            if (bVar1) {
              *in_EDX = 6;
            }
            else {
              bVar1 = std::operator==(local_20,"RGB 555");
              if (bVar1) {
                *in_EDX = 7;
              }
              else {
                bVar1 = std::operator==(local_20,"Alpha 8");
                if (bVar1) {
                  *in_EDX = 8;
                }
                else {
                  bVar1 = std::operator==(local_20,"Lum 8");
                  if (bVar1) {
                    *in_EDX = 9;
                  }
                  else {
                    bVar1 = std::operator==(local_20,"Pal 8");
                    if (bVar1) {
                      *in_EDX = 10;
                    }
                    else {
                      bVar1 = std::operator==(local_20,"DXT1");
                      if (bVar1) {
                        *in_EDX = 0xc;
                      }
                      else {
                        bVar1 = std::operator==(local_20,"DXT2");
                        if (bVar1) {
                          *in_EDX = 0xd;
                        }
                        else {
                          bVar1 = std::operator==(local_20,"DXT3");
                          if (bVar1) {
                            *in_EDX = 0xe;
                          }
                          else {
                            bVar1 = std::operator==(local_20,"DXT4");
                            if (bVar1) {
                              *in_EDX = 0xf;
                            }
                            else {
                              bVar1 = std::operator==(local_20,"DXT5");
                              *in_EDX = (-(uint)bVar1 & 0xf) + 1;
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



// Function: FUN_00734430
// Address: 00734430


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00734430(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"LZXMin");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"XMin");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"0");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"LZZMin");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"ZMin");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"LZXMax");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"XMax");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"LZZMax");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"ZMax");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"3");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"LZUndefined");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"Undefined");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_1c,"-1");
                              if (!bVar1) {
                                std::operator==(local_1c,"4");
                              }
                            }
                          }
                          *param_2 = 4;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_1c);
                          return param_1;
                        }
                      }
                    }
                    *param_2 = 3;
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_1c);
                    return param_1;
                  }
                }
              }
              *param_2 = 2;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              return param_1;
            }
          }
        }
        *param_2 = 1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
    }
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



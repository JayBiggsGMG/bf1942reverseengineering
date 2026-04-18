// Function: FUN_00733680
// Address: 00733680


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00733680(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"BLLFull");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"Full");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"0");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"BLLMedium");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"Medium");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"BLLLight");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"Light");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"BLLNone");
                    if (!bVar1) {
                      std::operator==(local_1c,"None");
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



// Function: FUN_00732ab0
// Address: 00732ab0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00732ab0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"Equal");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"=");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"EqualGreater");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,">=");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"EqualSmaller");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"<=");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"Quotient");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"/");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"QuotientGreater");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,">/");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"QuotientSmaller");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"</");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"Difference");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"-");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_1c,"DifferenceGreater");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_1c,">-");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_1c,"DifferenceSmaller");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_1c,"<-");
                                    if (!bVar1) {
                                      *param_2 = 9;
                                      std::
                                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      ::
                                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                (local_1c);
                                      return param_1;
                                    }
                                  }
                                  *param_2 = 8;
                                  std::
                                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  ::
                                  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            (local_1c);
                                  return param_1;
                                }
                              }
                              *param_2 = 7;
                              std::
                              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              ::
                              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        (local_1c);
                              return param_1;
                            }
                          }
                          *param_2 = 6;
                          std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::
                          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    (local_1c);
                          return param_1;
                        }
                      }
                      *param_2 = 5;
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_1c);
                      return param_1;
                    }
                  }
                  *param_2 = 4;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_1c);
                  return param_1;
                }
              }
              *param_2 = 3;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              return param_1;
            }
          }
          *param_2 = 2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_1;
        }
      }
      *param_2 = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return param_1;
    }
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



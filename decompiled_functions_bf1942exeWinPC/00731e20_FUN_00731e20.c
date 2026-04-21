// Function: FUN_00731e20
// Address: 00731e20


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00731e20(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"0");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"CSTInfantry");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"CSTInfantery");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"Infantry");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"Infantery");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"1");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"CSTLightArmour");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"LightArmour");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"2");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"CSTHeavyArmour");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"HeavyArmour");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"3");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"CSTNavalArmour");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"NavalArmour");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_1c,"4");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_1c,"CSTSubmarine");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_1c,"Submarine");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_1c,"5");
                                    if (!bVar1) {
                                      bVar1 = std::operator==(local_1c,"CSTAir");
                                      if (!bVar1) {
                                        bVar1 = std::operator==(local_1c,(char *)&PTR_LAB_008dead8);
                                        if (!bVar1) {
                                          bVar1 = std::operator==(local_1c,"CSTNumberOfTypes");
                                          if (!bVar1) {
                                            std::operator==(local_1c,"All");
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
                                    }
                                    *param_2 = 5;
                                    std::
                                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    ::
                                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                              (local_1c);
                                    return param_1;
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
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (local_1c);
                        return param_1;
                      }
                    }
                  }
                  *param_2 = 2;
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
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
    }
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



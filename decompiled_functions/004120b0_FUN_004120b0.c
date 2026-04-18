// Function: FUN_004120b0
// Address: 004120b0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004120b0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"KTMedic");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"Medic");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"3");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"KTEngineer");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"Engineer");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"4");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"KTScout");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"Scout");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"0");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"KTAT");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"AT");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"2");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"KTAssault");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"Assault");
                            if (!bVar1) {
                              bVar1 = std::operator==(local_1c,"1");
                              if (!bVar1) {
                                bVar1 = std::operator==(local_1c,"KTRocketPack");
                                if (!bVar1) {
                                  bVar1 = std::operator==(local_1c,"RocketPack");
                                  if (!bVar1) {
                                    bVar1 = std::operator==(local_1c,"5");
                                    if (!bVar1) {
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
                          *param_2 = 1;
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
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_1c);
                    return param_1;
                  }
                }
              }
              *param_2 = 0;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              return param_1;
            }
          }
        }
        *param_2 = 4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
    }
  }
  *param_2 = 3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



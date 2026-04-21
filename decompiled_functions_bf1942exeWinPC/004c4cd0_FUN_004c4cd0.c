// Function: FUN_004c4cd0
// Address: 004c4cd0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c4cd0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"ATNone");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"None");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"ATAmmoBar");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"AmmoBar");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"ATIcon");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"Icon");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"ATIconAndStrengthBar");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"IconAndStrengthBar");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"ATIconAndReloadBar");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"IconAndReloadBar");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"ATIconNoText");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"IconNoText");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"ATIconAndHeatBar");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"IconAndHeatBar");
                            if (!bVar1) {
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



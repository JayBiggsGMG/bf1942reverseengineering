// Function: FUN_004c4ef0
// Address: 004c4ef0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c4ef0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"ABNone");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"None");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"ABAmmoBarOnly");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"AmmoBarOnly");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"ABAmmoBarHeatBar");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"AmmoBarHeatBar");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,"ABAmmoBarReloadBar");
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"AmmoBarReloadBar");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"ABHeatBarOnly");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"HeatBarOnly");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"ABReloadBarOnly");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"ReloadBarOnly");
                        if (!bVar1) {
                          bVar1 = std::operator==(local_1c,"ABIconOnly");
                          if (!bVar1) {
                            bVar1 = std::operator==(local_1c,"IconOnly");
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



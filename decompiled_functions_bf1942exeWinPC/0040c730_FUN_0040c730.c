// Function: FUN_0040c730
// Address: 0040c730


undefined4 FUN_0040c730(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00581060();
  bVar1 = std::operator==(local_1c,"GPM_CQ");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"CQ");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"CONQUEST");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"GPM_CTF");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"CTF");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"GPM_TDM");
            if (!bVar1) {
              bVar1 = std::operator==(local_1c,(char *)&PTR_LAB_008c522c);
              if (!bVar1) {
                bVar1 = std::operator==(local_1c,"GPM_COOP");
                if (!bVar1) {
                  bVar1 = std::operator==(local_1c,"COOP");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_1c,"GPM_OBJECTIVEMODE");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_1c,"OBJECTIVEMODE");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_1c,"OBJM");
                        if (!bVar1) goto LAB_0040c895;
                      }
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_1c);
                    return 5;
                  }
                }
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_1c);
                return 4;
              }
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
            return 3;
          }
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return 1;
      }
    }
  }
LAB_0040c895:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return 2;
}



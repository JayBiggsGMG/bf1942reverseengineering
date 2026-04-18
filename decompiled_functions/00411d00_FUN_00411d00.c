// Function: FUN_00411d00
// Address: 00411d00


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00411d00(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  std::operator>>(param_1,local_114);
  *param_2 = 2;
  bVar1 = std::operator==(local_114,"GPM_CTF");
  if (bVar1) {
    *param_2 = 1;
  }
  else {
    bVar1 = std::operator==(local_114,"GPM_CQ");
    if (bVar1) {
      *param_2 = 2;
    }
    else {
      bVar1 = std::operator==(local_114,"GPM_TDM");
      if (bVar1) {
        *param_2 = 3;
      }
      else {
        bVar1 = std::operator==(local_114,"GPM_COOP");
        if (bVar1) {
          *param_2 = 4;
        }
        else {
          bVar1 = std::operator==(local_114,"GPM_OBJECTIVEMODE");
          if (bVar1) {
            *param_2 = 5;
          }
          else {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_dc,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_f8,"");
            iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                            "The game type is not defined and is not defult(=GPM_CQ).");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
  return param_1;
}



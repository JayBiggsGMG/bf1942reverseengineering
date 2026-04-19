// Function: FUN_004c6850
// Address: 004c6850


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c6850(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"HideWeapon");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"1");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"LockFreeLook");
      if (bVar1) {
LAB_004c6a93:
        *param_2 = 4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"2");
      if (bVar1) goto LAB_004c6a93;
      bVar1 = std::operator==(local_1c,"IsSwimming");
      if (bVar1) {
LAB_004c6a7a:
        *param_2 = 8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Swimming");
      if (bVar1) goto LAB_004c6a7a;
      bVar1 = std::operator==(local_1c,"3");
      if (bVar1) goto LAB_004c6a7a;
      bVar1 = std::operator==(local_1c,"IsClimbing");
      if (bVar1) {
LAB_004c6a61:
        *param_2 = 0x10;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Climbing");
      if (bVar1) goto LAB_004c6a61;
      bVar1 = std::operator==(local_1c,"4");
      if (bVar1) goto LAB_004c6a61;
      bVar1 = std::operator==(local_1c,"IsCrouching");
      if (bVar1) {
LAB_004c6a48:
        *param_2 = 0x20;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Crouching");
      if (bVar1) goto LAB_004c6a48;
      bVar1 = std::operator==(local_1c,"5");
      if (bVar1) goto LAB_004c6a48;
      bVar1 = std::operator==(local_1c,"IsLying");
      if (bVar1) {
LAB_004c6a2f:
        *param_2 = 0x40;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Lying");
      if (bVar1) goto LAB_004c6a2f;
      bVar1 = std::operator==(local_1c,"6");
      if (bVar1) goto LAB_004c6a2f;
      bVar1 = std::operator==(local_1c,"IsJumping");
      if (bVar1) {
LAB_004c6a16:
        *param_2 = 0x80;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return param_1;
      }
      bVar1 = std::operator==(local_1c,"Jumping");
      if (bVar1) goto LAB_004c6a16;
      bVar1 = std::operator==(local_1c,"7");
      if (bVar1) goto LAB_004c6a16;
      goto LAB_004c6ab2;
    }
  }
  *param_2 = 2;
LAB_004c6ab2:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}



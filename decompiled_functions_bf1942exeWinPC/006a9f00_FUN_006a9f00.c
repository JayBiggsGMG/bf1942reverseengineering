// Function: FUN_006a9f00
// Address: 006a9f00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006a9f00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,int param_3)

{
  if (param_3 == 1) {
    if (param_2 == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/axis_XL_gold_32x32.tga");
      return param_1;
    }
    if (param_2 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/axis_XL_silver_32x32.tga");
      return param_1;
    }
    if (param_2 == 3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/axis_XL_bronze_32x32.tga");
      return param_1;
    }
  }
  else {
    if (param_3 != 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/empty_8x8.tga");
      return param_1;
    }
    if (param_2 == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/allied_XL_gold_32x32.tga");
      return param_1;
    }
    if (param_2 == 2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/allied_XL_silver_32x32.tga");
      return param_1;
    }
    if (param_2 == 3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (param_1,"Debriefing/medals/allied_XL_bronze_32x32.tga");
      return param_1;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"Debriefing/medals/empty_8x8.tga");
  return param_1;
}



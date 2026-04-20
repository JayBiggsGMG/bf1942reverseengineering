/*
 * Program: BF1942_r.exe
 * Function: FUN_007a54b2
 * Entry: 007a54b2
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007a54b2(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  undefined **ppuVar1;
  
  if (param_2 == 1) {
    ppuVar1 = &PTR_LAB_00af4d18;
  }
  else if (param_2 == 2) {
    ppuVar1 = (undefined **)"conquest";
  }
  else if (param_2 == 3) {
    ppuVar1 = &PTR_LAB_00af4d28;
  }
  else if (param_2 == 4) {
    ppuVar1 = (undefined **)&DAT_00af4d2c;
  }
  else if (param_2 == 5) {
    ppuVar1 = (undefined **)"objectivemode";
  }
  else {
    ppuVar1 = (undefined **)&DAT_00af4230;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(char *)ppuVar1);
  return param_1;
}



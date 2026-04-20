/*
 * Program: BF1942_r.exe
 * Function: FUN_007743ee
 * Entry: 007743ee
 * Naming: address-based
 */


undefined1 FUN_007743ee(int param_1,int param_2)

{
  char *_Str;
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x0000000c);
    iVar1 = atoi(_Str);
    if (param_1 == 1) {
      if (param_2 <= iVar1) goto LAB_00774449;
    }
    else if (param_1 == 2) {
      if (iVar1 <= param_2) goto LAB_00774449;
    }
    else if (param_1 == 4) {
      if (param_2 < iVar1) goto LAB_00774449;
    }
    else if (param_1 == 3) {
      if (iVar1 < param_2) goto LAB_00774449;
    }
    else if ((param_1 != 5) || (iVar1 != param_2)) goto LAB_00774449;
  }
  uVar2 = 1;
LAB_00774449:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return uVar2;
}



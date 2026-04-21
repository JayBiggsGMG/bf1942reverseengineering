// Function: FUN_0069cf00
// Address: 0069cf00


undefined1 FUN_0069cf00(int param_1,int param_2)

{
  char *_Str;
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x0000000c);
    return 1;
  }
  _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x0000000c);
  iVar1 = atoi(_Str);
  if (param_1 == 1) {
    if (iVar1 < param_2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      return 1;
    }
  }
  else if (param_1 == 2) {
    if (param_2 < iVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      return 1;
    }
  }
  else if (param_1 == 4) {
    if (iVar1 <= param_2) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      return 1;
    }
  }
  else if (param_1 == 3) {
    if (param_2 <= iVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x0000000c);
      return 1;
    }
  }
  else if ((param_1 == 5) && (iVar1 == param_2)) {
    uVar2 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return uVar2;
}



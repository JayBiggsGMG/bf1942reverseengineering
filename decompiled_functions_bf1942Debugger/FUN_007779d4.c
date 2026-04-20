/*
 * Program: BF1942_r.exe
 * Function: FUN_007779d4
 * Entry: 007779d4
 * Naming: address-based
 */


bool FUN_007779d4(void)

{
  int iVar1;
  char *_Str;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [20];
  undefined4 uStack_3c;
  int *piStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  int local_8;
  
  _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000020);
  piStack_38 = (int *)0x7779ee;
  atoi(_Str);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_50,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  thunk_FUN_0041be28(local_28);
  piStack_38 = &local_8;
  uStack_3c = 0x777a1b;
  thunk_FUN_0041d03d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  iVar1 = *(int *)(in_ECX + 0x2f4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return local_8 != iVar1;
}



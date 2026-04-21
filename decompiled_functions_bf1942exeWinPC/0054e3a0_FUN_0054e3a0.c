// Function: FUN_0054e3a0
// Address: 0054e3a0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0054e3a0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  piVar1 = (int *)FUN_0040dd80(local_20,&stack0x00000008);
  if (*piVar1 != *(int *)(param_1 + 0x280)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*piVar1 + 0x10));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_2;
}



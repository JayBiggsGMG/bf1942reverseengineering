// Function: FUN_004bd030
// Address: 004bd030


void __fastcall FUN_004bd030(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_008dcaa8;
  param_1[1] = &PTR_LAB_008dca98;
  local_4 = param_1;
  FUN_004a2ec0(&local_4,*(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x13]);
  FUN_0045bb60(param_1[0x13]);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 9));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  return;
}



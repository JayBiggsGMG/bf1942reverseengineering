// Function: FUN_004709c0
// Address: 004709c0


void __fastcall FUN_004709c0(undefined4 *param_1)

{
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  *param_1 = &PTR_FUN_008d68c0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  FUN_00470760(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  FUN_004706a0(local_20,*(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x14]);
  FUN_0045bb60(param_1[0x14]);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00474660();
  return;
}



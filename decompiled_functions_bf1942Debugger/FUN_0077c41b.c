/*
 * Program: BF1942_r.exe
 * Function: FUN_0077c41b
 * Entry: 0077c41b
 * Naming: address-based
 */


void FUN_0077c41b(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x720);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x708) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x73c);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x704) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x758);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x70c) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x774);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x710) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x790);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x714) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471ef4(in_ECX + 0x7ac);
  uVar2 = std::operator+(local_20,pbVar1);
  uVar2 = FUN_0077c36f(uVar2);
  *(undefined4 *)(in_ECX + 0x718) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}



// Function: FUN_004bd100
// Address: 004bd100


void __fastcall FUN_004bd100(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_004bcbc0(&local_4,**(undefined4 **)(param_1 + 0x1d8),*(undefined4 **)(param_1 + 0x1d8));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x1d8));
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x188));
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x144));
  }
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (*(int *)(param_1 + 0x134) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x134));
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  FUN_0040f3a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xb0));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x94));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x78));
  if (param_1 != 0) {
    FUN_0054da90();
    FUN_004bd030();
    return;
  }
  FUN_0054da90();
  FUN_004bd030();
  return;
}



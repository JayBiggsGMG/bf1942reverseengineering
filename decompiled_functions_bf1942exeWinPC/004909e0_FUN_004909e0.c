// Function: FUN_004909e0
// Address: 004909e0


void __fastcall FUN_004909e0(int param_1)

{
  if (*(int *)(param_1 + 0x14c) != *(int *)(param_1 + 0x150)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x1a0),(&PTR_s_Connected_00957f08)[*(int *)(param_1 + 0x14c)]);
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x14c);
  }
  return;
}



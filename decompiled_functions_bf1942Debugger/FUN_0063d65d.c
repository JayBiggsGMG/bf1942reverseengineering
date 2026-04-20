/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d65d
 * Entry: 0063d65d
 * Naming: address-based
 */


void FUN_0063d65d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b698f8;
  in_ECX[2] = &PTR_LAB_00b698e4;
  in_ECX[3] = &PTR_LAB_00b698d0;
  in_ECX[4] = &PTR_LAB_00b698c0;
  FUN_006c7665((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x12),0x19c);
  if ((int *)in_ECX[0x66] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x66] + 4))();
  }
  if ((int *)in_ECX[0x65] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x65] + 4))();
  }
  if ((int *)in_ECX[99] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[99] + 4))();
  }
  if ((int *)in_ECX[0x62] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x62] + 4))();
  }
  if ((int *)in_ECX[0x61] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x61] + 4))();
  }
  if ((int *)in_ECX[0x60] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x60] + 4))();
  }
  FUN_006367db();
  FUN_006367ab();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x50));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x49));
  FUN_0063b427();
  FUN_0063a94e();
  FUN_0063a94e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  FUN_00635f40();
  return;
}



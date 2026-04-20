/*
 * Program: BF1942_r.exe
 * Function: FUN_0091399a
 * Entry: 0091399a
 * Naming: address-based
 */


bool FUN_0091399a(void)

{
  undefined4 *in_ECX;
  int in_EDX;
  bool bVar1;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_00913956(&local_8,&stack0x00000004);
  bVar1 = local_8 != *(undefined4 **)(in_EDX + 4);
  if (bVar1) {
    *in_ECX = local_8[10];
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return bVar1;
}



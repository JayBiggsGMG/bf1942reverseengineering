/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cde0
 * Entry: 0096cde0
 * Naming: address-based
 */


void FUN_0096cde0(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6));
  in_ECX[2] = param_1;
  in_ECX[3] = 1;
  *in_ECX = *(undefined4 *)(param_2 + 4);
  in_ECX[4] = param_3;
  in_ECX[5] = param_3 / ((uint)*(ushort *)(param_2 + 0xe) * (uint)*(ushort *)(param_2 + 2) *
                         *(int *)(param_2 + 4) >> 3);
  in_ECX[1] = (uint)*(ushort *)(param_2 + 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return;
}



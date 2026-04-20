/*
 * Program: BF1942_r.exe
 * Function: FUN_00496b60
 * Entry: 00496b60
 * Naming: address-based
 */


void FUN_00496b60(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  char local_120 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_008feafd(*(undefined4 *)(in_ECX + 0x144),local_120,0x100);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_20,local_120);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae061
 * Entry: 005ae061
 * Naming: address-based
 */


void FUN_005ae061(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_005ae049();
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_00c54414 + 0x74))(&stack0x00000004);
  std::operator+(local_20,pbVar1);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_20);
  if (uVar2 != 0) {
    DAT_00c4c468 = (int *)FUN_005fccda();
    (**(code **)(*DAT_00c4c468 + 8))(local_20);
    (**(code **)(*DAT_00c4c468 + 0x24))(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


